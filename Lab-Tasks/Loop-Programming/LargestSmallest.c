#include<stdio.h>
int main()
{
    int a,b,c,d;

    printf("Enter 4 values:");
    scanf("%d%d%d%d",&a,&b,&c,&d);

    if((a>=b)&&(a>=b)&&(a>=c))
    {
        printf("1 largest\n");
    }
    else if((b>=a)&&(b>=c)&&(b>=d))
    {
        printf("2 largest\n");
    }
    else if ((c>=a)&&(c>=b)&&(c>=d))
    {
        printf("3 largest\n");
    }
    else
    {
     printf("4 largest\n\n");
    }


    if((a<=b)&&(a<=b)&&(a<=c))
    {
        printf("1 smallest\n");
    }
    else if((b<=a)&&(b<=c)&&(b<=d))
    {
        printf("2 smallest\n");
    }
    else if ((c<=a)&&(c<=b)&&(c<=d))
    {
        printf("3 smallest\n");
    }
    else
    {
     printf("4 largest\n");
    }


    return 0;

}
