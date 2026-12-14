#include <stdio.h>

int main()
{
    int n;

    printf("26p61a05w4\nEnter a number: ");
    scanf("%d", &n);

    if(n < 0)
        goto negative;

    printf("The number is positive");

    goto end;

negative:
    printf("The number is negative");

end:
    return 0;
}
