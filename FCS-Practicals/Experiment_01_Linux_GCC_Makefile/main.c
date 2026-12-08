#include <stdio.h>
#include "calc.h"
int main() {
    int x = 12, y = 4;
    printf("Sum = %d\n", add(x, y));
    printf("Diff = %d\n", sub(x, y));
    printf("Product = %d\n", mul(x, y));
    return 0;
}
