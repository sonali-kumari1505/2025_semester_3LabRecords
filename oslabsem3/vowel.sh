
echo "Enter a character:"
read char

char=$(echo "$char" | tr '[:upper:]' '[:lower:]')

if [[ "$char" == "a" || "$char" == "e" || "$char" == "i" || "$char" == "o" || "$char" == "u" ]]; then
    echo "$char is a vowel."
else
    echo "$char is not a vowel."
fi