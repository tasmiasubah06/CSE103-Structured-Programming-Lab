#include<stdio.h>
int main()
{
    int num=3,n,sum=0;
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
    {
        sum+=pow(num,3);
        num+=3;
    }
    printf("%d",sum);
    return 0;
}
