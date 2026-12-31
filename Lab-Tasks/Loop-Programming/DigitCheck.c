#include<stdio.h>
int main()
{
    int d1,d2,d3,d4,d5,d6,d7,d8,d9,d10,d11,d12,total,check;
    printf("Enter 12 digits:");
    scanf("%d %d %d %d %d %d %d %d %d %d %d %d",&d1,&d2,&d3,&d4,&d5,&d6,&d7,&d8,&d9,&d10,&d11,&d12);

    total=(3*(d1+d3+d5+d7+d9+d11))+d2+d4+d6+d8+d10;
    check=9-((total- 1) % 10);

    if(check == d12)
    {
        printf("Valid");
    }
    else
    {
        printf("Not Valid");
    }

    return 0;


}
