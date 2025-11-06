nano add.c
// add.c
#include <stdio.h>

void add() {
    int a, b;
    printf("Enter two numbers for addition: ");
    scanf("%d%d", &a, &b);
    printf("Sum = %d\n", a + b);
}

nano sub.c

// sub.c
#include <stdio.h>

void sub() {
    int a, b;
    printf("Enter two numbers for subtraction: ");
    scanf("%d%d", &a, &b);
    printf("Difference = %d\n", a - b);
}

nano main.c
// main.c
#include <stdio.h>

// Declare functions from other files
void add();
void sub();

int main() {
    int choice;
    printf("1. Addition\n2. Subtraction\nEnter your choice: ");
    scanf("%d", &choice);

    if (choice == 1)
        add();
    else if (choice == 2)
        sub();
    else
        printf("Invalid choice!\n");

    return 0;
}

gcc main.c add.c sub.c -o calc
./calc

nano Makefile

# Simple Makefile

calc: main.c add.c sub.c
	gcc main.c add.c sub.c -o calc

run: calc
	./calc

clean:
	rm -f calc

make

make run

make clean
