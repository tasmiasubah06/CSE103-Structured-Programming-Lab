#include<stdio.h>
int main()
{
    int n;
    printf("Input an Integer:");
    scanf("%d",&n);

    if((n%3==0)&&(n%5==0))
    {
        printf("Divisible by 3 and 5\n");
    }
    else if(n%3==0)
    {
        printf("Divisible by 3\n");
    }
    else if(n%5==0)
    {
        printf("Divisible by 5\n");
    }
    else
    {
        printf("Divisible by none\n");
    }

    return 0;
}
