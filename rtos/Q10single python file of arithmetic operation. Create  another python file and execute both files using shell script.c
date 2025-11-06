//nano arith1.py
# arith1.py
# Simple arithmetic operations

a = int(input("Enter first number: "))
b = int(input("Enter second number: "))

print("Addition:", a + b)
print("Subtraction:", a - b)
print("Multiplication:", a * b)
print("Division:", a / b)

nano arith2.py

# arith2.py
# Arithmetic using functions

def add(x, y): return x + y
def sub(x, y): return x - y
def mul(x, y): return x * y
def div(x, y): return x / y if y != 0 else "Undefined"

a = int(input("Enter first number: "))
b = int(input("Enter second number: "))

print("Results:")
print("Add:", add(a, b))
print("Sub:", sub(a, b))
print("Mul:", mul(a, b))
print("Div:", div(a, b))


nano run_arith.sh

echo "Executing First Python Program..."
python3 arith1.py

echo "Executing Second Python Program..."
python3 arith2.py

echo "Execution Completed."


chmod +x run_arith.sh
./run_arith.sh
