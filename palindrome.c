#include <stdio.h>

int main()
{
    int n, temp, rem, sum = 0, rev = 0;

    printf("26p61a05w4\nEnter a number: ");
    scanf("%d", &n);

    temp = n;

    while(n > 0)
    {
        rem = n % 10;
        sum = sum + rem;
        rev = rev * 10 + rem;
        n = n / 10;
    }

    printf("Sum of individual digits = %d\n", sum);

    if(temp == rev)
    {
        printf("%d is a Palindrome", temp);
    }
    else
    {
        printf("%d is Not a Palindrome", temp);
    }

    return 0;
}


