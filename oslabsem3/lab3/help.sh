#!/bin/bash

PIPE_NAME="prime_pipe"

# Clean up old pipe if it exists
rm -f $PIPE_NAME
mkfifo $PIPE_NAME

# Producer function: generate primes
producer() {
    limit=$1   # <-- take limit as argument

    for ((num=2; num<=limit; num++))
    do
        is_prime=1
        for ((i=2; i*i<=num; i++))
        do
            if (( num % i == 0 )); then
                is_prime=0
                break
            fi
        done
        if (( is_prime == 1 )); then
            echo $num > $PIPE_NAME
            sleep 0.2   # small delay so consumer can run in parallel
        fi
    done
    echo "END" > $PIPE_NAME
}

# Consumer function: square the primes
consumer() {
  while read -r prime;
   do
        square=$((prime * prime))
        echo "Prime: $prime, Square: $square"
    done < "$PIPE_NAME"
}

# --- Main ---
echo -n "Enter limit: "
read limit

# Run producer and consumer truly in parallel
producer $limit &   # background producer
consumer            # foreground consumer waits on pipe

# Cleanup
rm -f $PIPE_NAME