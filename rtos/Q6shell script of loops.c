/*
nano loops.sh
chmod +x loops.sh
./loops.sh

*/
#!/bin/bash
# Shell Script to demonstrate loops

echo "---- FOR LOOP ----"
for i in 1 2 3 4 5
do
    echo "Number: $i"
done

echo ""
echo "---- WHILE LOOP ----"
j=1
while [ $j -le 5 ]
do
    echo "Count: $j"
    j=$((j + 1))
done

echo ""
echo "---- UNTIL LOOP ----"
k=1
until [ $k -gt 5 ]
do
    echo "Value: $k"
    k=$((k + 1))
done
