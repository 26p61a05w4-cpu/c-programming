#include <stdio.h>

int main() {
    int a, b, swap;

  printf(“26p6a105w4”);
  printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    swap = a;
    a = b;
    b = swap;

    printf("After swapping: a = %d, b = %d\n", a, b);

    return 0;
}
