#include<stdio.h>
int main()
{
    int n,i,count=0;
    scanf("%d",&n);
    for(i=2;i<=n;i++)
    {
        if((n%i==0)&&(i%2!=0))
        count++;
    }

    printf("%d",count);

    return 0;

}
