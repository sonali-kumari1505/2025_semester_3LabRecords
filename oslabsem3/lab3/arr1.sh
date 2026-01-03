#serach algorithm
read -p "enter size of array  :"  n
echo "Enter $n numbers:"
for((i=0;i<n;i++))
do
read arr[i]
done
read -p "enter number to search : " key
found=0
for num in "${arr[@]}"
do
if [[ $num -eq $key ]]
then  
found=1
break
fi
done
if [[ $found -eq 1 ]]
then 
echo "$key is found in array"
else
echo "$key is not found in array "
fi



