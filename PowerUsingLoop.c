#include<stdio.h>
int main()
{
    int count=1,sum=1,a,b;
    scanf("%d%d",&a,&b);
    while(count<=b)
    {
        sum=sum*a;
        count++;
    }
    printf("%d\n",sum);
    return 0;

}
