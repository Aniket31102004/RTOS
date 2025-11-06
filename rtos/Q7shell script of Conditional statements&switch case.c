/*
nano condition_case.sh
chmod +x condition_case.sh
./condition_case.sh

*/
#!/bin/bash
# Shell Script to demonstrate conditional statements and switch case

echo "Enter two numbers:"
read a b

echo "---- Using if-else ----"

if [ $a -gt $b ]
then
    echo "$a is greater than $b"
elif [ $a -lt $b ]
then
    echo "$a is less than $b"
else
    echo "$a is equal to $b"
fi

echo ""
echo "---- Using switch-case ----"
echo "Select operation:"
echo "1. Addition"
echo "2. Subtraction"
echo "3. Multiplication"
echo "4. Division"

read choice

case $choice in
    1)
        result=$((a + b))
        echo "Result: $a + $b = $result"
        ;;
    2)
        result=$((a - b))
        echo "Result: $a - $b = $result"
        ;;
    3)
        result=$((a * b))
        echo "Result: $a * $b = $result"
        ;;
    4)
        if [ $b -ne 0 ]
        then
            result=$((a / b))
            echo "Result: $a / $b = $result"
        else
            echo "Error: Division by zero!"
        fi
        ;;
    *)
        echo "Invalid choice!"
        ;;
esac
