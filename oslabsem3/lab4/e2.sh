
# !/bin/sh
# this as a shebang 
echo "Parent process ID: $$"
# //$$ is posix standard for current shell pid
# $! last bacground pid
# wait 
# subshelll->posix standard
# sleep->posix utility
# systems calls  shelllc ommands utilities and environment variables are defined by posix(portable operatibg system)

# Case 1: Parent waits
(
  echo "Child process started with PID: $$"
  echo "Child: Sleeping for 5 seconds..."
  sleep 5
  echo "Child (PID $$): Finished sleeping"
) &

child_pid=$!
echo "Parent: Waiting for child with PID $child_pid..."
wait $child_pid
echo "Parent: Child $child_pid finished"

# Case 2: Parent does NOT wait
(
  echo "Child process started with PID: $$"
  echo "Child: Sleeping for 5 seconds..."
  sleep 5
  echo "Child (PID $$): Finished sleeping"
) &

child_pid=$!
echo "Parent: Not waiting for child $child_pid, continuing..."
sleep 2
echo "Parent: Finished"