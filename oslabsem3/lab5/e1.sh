#!/bin/bash

# Function to calculate average TAT and WT
calculateAvg() {
    local n=$1
    local totalTAT=0
    local totalWT=0
    for ((i=0; i<n; i++)); do
        totalTAT=$((totalTAT + TAT[i]))
        totalWT=$((totalWT + WT[i]))
    done
    echo -e "\nAverage Turnaround Time = $(echo "scale=2; $totalTAT/$n" | bc)"
    echo "Average Waiting Time    = $(echo "scale=2; $totalWT/$n" | bc)"
}

# ---------------- FCFS ----------------
FCFS() {
    echo -e "\n--- FCFS Scheduling ---"
    local time=0
    for ((i=0; i<n; i++)); do
        if (( time < AT[i] )); then
            time=${AT[i]}   # CPU idle till arrival
        fi
        time=$((time + BT[i]))
        CT[i]=$time
        TAT[i]=$((CT[i] - AT[i]))
        WT[i]=$((TAT[i] - BT[i]))
    done

    echo -e "\nPID\tAT\tBT\tCT\tTAT\tWT"
    for ((i=0; i<n; i++)); do
        echo -e "${PID[i]}\t${AT[i]}\t${BT[i]}\t${CT[i]}\t${TAT[i]}\t${WT[i]}"
    done
    calculateAvg $n
}

# ---------------- SJF ----------------
SJF() {
    echo -e "\n--- SJF Scheduling ---"
    local time=0 completed=0
    doneArr=($(for ((i=0;i<n;i++)); do echo 0; done))

    while (( completed < n )); do
        local idx=-1 minBT=999999
        for ((i=0; i<n; i++)); do
            if (( doneArr[i] == 0 && AT[i] <= time && BT[i] < minBT )); then
                minBT=${BT[i]}
                idx=$i
            fi
        done

        if (( idx == -1 )); then
            ((time++)) # Idle
        else
            time=$((time + BT[idx]))
            CT[idx]=$time
            TAT[idx]=$((CT[idx] - AT[idx]))
            WT[idx]=$((TAT[idx] - BT[idx]))
            doneArr[idx]=1
            ((completed++))
        fi
    done

    echo -e "\nPID\tAT\tBT\tCT\tTAT\tWT"
    for ((i=0; i<n; i++)); do
        echo -e "${PID[i]}\t${AT[i]}\t${BT[i]}\t${CT[i]}\t${TAT[i]}\t${WT[i]}"
    done
    calculateAvg $n
}

# ---------------- Priority ----------------
Priority() {
    echo -e "\n--- Priority Scheduling ---"
    local time=0 completed=0
    doneArr=($(for ((i=0;i<n;i++)); do echo 0; done))

    while (( completed < n )); do
        local idx=-1 highPr=999999
        for ((i=0; i<n; i++)); do
            if (( doneArr[i] == 0 && AT[i] <= time && PR[i] < highPr )); then
                highPr=${PR[i]}
                idx=$i
            fi
        done

        if (( idx == -1 )); then
            ((time++)) # Idle
        else
            time=$((time + BT[idx]))
            CT[idx]=$time
            TAT[idx]=$((CT[idx] - AT[idx]))
            WT[idx]=$((TAT[idx] - BT[idx]))
            doneArr[idx]=1
            ((completed++))
        fi
    done

    echo -e "\nPID\tAT\tBT\tPR\tCT\tTAT\tWT"
    for ((i=0; i<n; i++)); do
        echo -e "${PID[i]}\t${AT[i]}\t${BT[i]}\t${PR[i]}\t${CT[i]}\t${TAT[i]}\t${WT[i]}"
    done
    calculateAvg $n
}

# ---------------- Main ----------------
echo -n "Enter number of processes: "
read n

for ((i=0; i<n; i++)); do
    PID[i]=$((i+1))
    echo -n "Enter Arrival Time for P$((i)): "
    read AT[i]
    echo -n "Enter Burst Time for P$((i)): "
    read BT[i]
    echo -n "Enter Priority for P$((i)) (lower = higher): "
    read PR[i]
done

while true; do
    echo -e "\nChoose Scheduling Algorithm:"
    echo "1. FCFS"
    echo "2. SJF"
    echo "3. Priority"
    echo "4. Exit"
    read -p "Enter choice: " choice

    case $choice in
        1) FCFS ;;
        2) SJF ;;
        3) Priority ;;
        4) exit ;;
        *) echo "Invalid choice!" ;;
    esac
done
