#include<stdio.h>

int main()
 {
    printf(“26p61a05w4\n”);
     int roll = 1;

    while (roll <= 10) 
{
        if (roll == 5) 
{
            printf("Roll Number %d is Absent\n", roll);
        } else
 {
            printf("Roll Number %d is Present\n", roll);
        }

        roll++;
    }

    return 0;
}
