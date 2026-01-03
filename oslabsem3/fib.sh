#!/bin/bash

echo "Choose option:"
echo "1. Generate Fibonacci up to a given limit"
echo "2. Generate Fibonacci for a given number of terms"
read choice

if [ "$choice" -eq 1 ]; then
    echo "Enter the limit:"
    read limit
    a=0
    b=1
    echo "Fibonacci sequence up to $limit:"
    while [ $a -le $limit ]
    do
        echo -n "$a "
        fn=$((a + b))
        a=$b
        b=$fn
    done

elif [ "$choice" -eq 2 ]; then
    echo "Enter the number of terms:"
    read n
    a=0
    b=1
    echo "Fibonacci sequence for $n terms:"
    for (( i=0; i<n; i++ ))
    do
        echo -n "$a "
        fn=$((a + b))
        a=$b
        b=$fn
    done
    echo

# Invalid input
else
    echo "Invalid choice."
fi