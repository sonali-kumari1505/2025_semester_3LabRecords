#!/bin/bash

# Check if limit is provided
if [ -z "$1" ]; then
    echo "Usage: $0 <limit>"
    exit 1
fi

LIMIT=$1
FIFO_FILE="prime_fifo"

# Remove FIFO if it exists, then create new one
[ -p "$FIFO_FILE" ] && rm "$FIFO_FILE"
mkfifo "$FIFO_FILE"

# Producer function: generate prime numbers
producer() {
    for ((num=2; num<=LIMIT; num++)); do
        is_prime=1
        for ((i=2; i*i<=num; i++)); do
            if (( num % i == 0 )); then
                is_prime=0
                break
            fi
        done
        if (( is_prime == 1 )); then
            echo "$num" > "$FIFO_FILE"
        fi
    done
    # Send "done" signal to consumer
    echo "DONE" > "$FIFO_FILE"
}

# Consumer function: read primes and print their squares
consumer() {
    while true; do
        read prime < "$FIFO_FILE"
        if [ "$prime" == "DONE" ]; then
            break
        fi
        square=$((prime * prime))
        echo "Prime: $prime  Square: $square"
    done
}

# Run producer and consumer in parallel
producer &  # run in background
consumer    # run in foreground

# Cleanup
rm "$FIFO_FILE"
# 