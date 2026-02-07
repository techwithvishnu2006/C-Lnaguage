#include <stdio.h>


int main() {
    // 1. Arithmetic Operators
    int a = 10, b = 3;
    printf("Arithmetic Operators:\n");
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n", a % b);

    // 2. Relational Operators
    printf("\nRelational Operators:\n");
    printf("a > b: %d\n", a > b);
    printf("a < b: %d\n", a < b);
    printf("a == b: %d\n", a == b);
    printf("a != b: %d\n", a != b);

    // 3. Logical Operators
    printf("\nLogical Operators:\n");
    int x = 5, y = 0;
    printf("(x && y): %d\n", (x && y));
    printf("(x || y): %d\n", (x || y));
    printf("!x: %d\n", !x);

    // 4. Increment and Decrement Operators
    printf("\nIncrement and Decrement Operators:\n");
    int i = 5;
    printf("i = %d\n", i);
    printf("++i = %d\n", ++i); // Pre-increment
    printf("i++ = %d\n", i++); // Post-increment
    printf("--i = %d\n", --i); // Pre-decrement
    printf("i-- = %d\n", i--); // Post-decrement

    // 5. Bitwise Operators
    printf("\nBitwise Operators:\n");
    int p = 5, q = 3;
    printf("p & q = %d\n", p & q);   // AND
    printf("p | q = %d\n", p | q);   // OR
    printf("p ^ q = %d\n", p ^ q);   // XOR
    printf("~p = %d\n", ~p);         // NOT
    printf("p << 1 = %d\n", p << 1); // Left shift
    printf("p >> 1 = %d\n", p >> 1); // Right shift

    // 6. Comma and Separator Operator
    printf("\nComma Operator:\n");
    int j, k;
    j = (k = 5, k + 10);  // k is assigned 5, and j is assigned k + 10
    printf("j = %d, k = %d\n", j, k);

    // 7. Sizeof Operator
    printf("\nSizeof Operator:\n");
    printf("Size of int: %zu bytes\n", sizeof(int));
    printf("Size of char: %zu bytes\n", sizeof(char));
    printf("Size of float: %zu bytes\n", sizeof(float));
    printf("Size of double: %zu bytes\n", sizeof(double));

    // 8. Casting Operator
    printf("\nCasting Operator:\n");
    float f = 7.5;
    int n = (int)f; // Casting float to int
    printf("Casting float %.2f to int: %d\n", f, n);

    // 9. Ternary Operator
    printf("\nTernary Operator:\n");
    int num = -10;
    printf("%d is %s\n", num, (num >= 0 ? "positive" : "negative"));
return 0;
}