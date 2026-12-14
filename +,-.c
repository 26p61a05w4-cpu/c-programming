#include<stdio.h>

int main( )
{
    int n;
    printf("26p61a05w4\nEnter a number: ");
    scanf("%d", &n);

    if (n > 0)
        printf("Positive\n");
    else if (n < 0)
        printf("Negative\n");
    else
        printf("Zero\n");

    return 0;
}
