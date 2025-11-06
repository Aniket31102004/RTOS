/*
Calculate sum of n natural numbers
nano sum.py
chmod +x sum.py
python3 sum.py
*/ 
# Input: number n
n = int(input("Enter a number: "))

# Formula method
sum_n = n * (n + 1) // 2

print("The sum of first", n, "natural numbers is:", sum_n)

