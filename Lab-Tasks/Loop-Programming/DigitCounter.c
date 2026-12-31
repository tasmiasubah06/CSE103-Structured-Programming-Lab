#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    if((n>=0) && (n<=9))
    {
        printf("1 digit");
    }
    else if((n>=10) && (n<=99))
    {
        printf("2 digit");
    }
    else if((n>=100) && (n<=999))
    {
        printf("3 digit");
    }
    else if((n>=1000) && (n<=9999))
    {
        printf("4 digit");
    }
    else if((n>=10000) && (n<=99999))
    {
        printf("5 digit");
    }

    return 0;

}
