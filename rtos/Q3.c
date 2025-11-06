/*
Make 3 files
add.c
#include <stdio.h>

int main() {
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    printf("Addition = %d\n", a + b);
    return 0;
}

sub.c
#include <stdio.h>

int main() {
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    printf("Subtraction = %d\n", a - b);
    return 0;
}

mul.c
#include <stdio.h>

int main() {
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    printf("Multiplication = %d\n", a * b);
    return 0;
}

compile each file
gcc add.c -o add
gcc sub.c -o sub
gcc mul.c -o mul

RUN:
./add
./sub
./mul

*/