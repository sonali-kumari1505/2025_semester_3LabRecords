#!/bin/bash

PIPE_NAME="prime_pipe"
TEMP_FILE="prime_output.txt"

# Clean up old files
rm -f $PIPE_NAME $TEMP_FILE
mkfifo $PIPE_NAME

# Producer: generate primes
producer() {
    local limit=$1
    for ((num=2; num<=limit; num++)); do
        is_prime=1
        for ((i=2; i*i<=num; i++)); do
            if (( num % i == 0 )); then
                is_prime=0
                break
            fi
        done
        if (( is_prime == 1 )); then
            echo $num
        fi
    done
    echo "END"
}

# Consumer: read from file, then square
consumer() {
    while read prime; do
        if [[ "$prime" == "END" ]]; then
            break
        fi
        square=$((prime * prime))
        echo "Prime: $prime, Square: $square"
    done < "$TEMP_FILE"
}

# Ask user input
echo -n "Enter limit: "
read limit

# Run producer -> pipe -> file
producer $limit > $PIPE_NAME &   # producer writes to pipe
cat $PIPE_NAME > $TEMP_FILE      # read all pipe output into file

# Now consumer works on completed file
consumer

# Cleanup
rm -f $PIPE_NAME $TEMP_FILE