/*
nano cond.py
nano loop.py
nano main.py

chmod +x cond.py loop.py main.py

python3 cond.py
python3 loop.py
python3 main.py

*/
# cond.py
# Program for conditional statement

num = int(input("Enter a number: "))

if num > 0:
    print("Number is positive.")
elif num == 0:
    print("Number is zero.")
else:
    print("Number is negative.")



# loop.py
# Program for loop operations

print("For loop from 1 to 5:")
for i in range(1, 6):
    print(i, end=" ")

print("\n\nWhile loop counting down from 5:")
n = 5
while n > 0:
    print(n, end=" ")
    n -= 1

print("\nLoop completed.")



# main.py
# This file imports and executes other Python files

import cond
import loop



