#include<stdio.h>
int main()
{
    int n;
    printf("Enter the Salary:");
    scanf("%d",&n);
    float tax;

    if((n>0) && (n<=30000))
    {
        tax=n*0.04;
        printf("%0.2f",tax);
    }
    else if((n<=70000) && (n>30000))
    {
       tax=n*0.10;
       printf("%0.2f",tax);
    }
    else
    {
       tax=n*0.15;
       printf("%0.2f",tax);
    }

    return 0;

}
