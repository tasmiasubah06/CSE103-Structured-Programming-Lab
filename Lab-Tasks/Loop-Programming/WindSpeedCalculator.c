#include<stdio.h>
int main()
{
    int n;

    printf("Enter wind speed:");
    scanf("%d",&n);

    if((n>0)&&(n<1))
    {
        printf("Calm");
    }
    else if((n>=1)&&(n<=3))
    {
        printf("Light air");
    }
    else if ((n>=4)&&(n<=27))
    {
        printf("Breeze");
    }
    else if((n>=28)&&(n<=47))
    {
     printf("Gale");
    }
    else if ((n>=48)&&(n<=63))
    {
        printf("Storm");
    }
    else
    {
     printf("Hurricane");
    }

    return 0;
}

