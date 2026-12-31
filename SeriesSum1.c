
#include<stdio.h>
int main()
{
    int i,n,sum=1*2;
    scanf("%d",&n);
    for(i=2;i<=n;i++)
    {
        sum=sum+(i*3);
    }
    printf("%d",sum);
    return 0;
}
