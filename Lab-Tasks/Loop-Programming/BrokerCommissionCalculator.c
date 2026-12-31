#include<stdio.h>
int main()
{
    int n;
    float rate;
    printf("Enter the Value:$");
    scanf("%d",&n);

    if(n<=2500)
    {
       rate=(30+0.017*n);
    }

    else if((n>=2500)&&(n<=6250))
    {
       rate=(56+0.0066*n);
    }
    else if((n>=6251)&&(n<=20000))
    {
       rate=(76+0.0034*n);
    }

    else if((n>=20001)&&(n<=50000))
    {
       rate=(100+0.0022*n);
    }

    else if((n>=50001)&&(n<=500000))
    {
       rate=(155+0.0011*n);
    }

    else if(n>=500001)
    {
       rate=(255+0.0009*n);
    }


    printf("%0.2f",rate);
    return 0;



}
