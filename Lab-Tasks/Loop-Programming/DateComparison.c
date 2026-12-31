#include<stdio.h>
int main()
{
    int y1,m1,d1;
    int y2,m2,d2;

    printf("Enter values:");
    scanf("%d%d%d%d%d%d",&d1,&m1,&y1,&d2,&m2,&y2);

    if(y1<y2)
    {
        printf("y1,m1,d1 is earlier");
    }
    else if((y1==y2)&&(m1<m2))
    {
        printf("y1,m1,d1 is earlier");
    }
    else if((y1==y2)&&(m1==m2)&&(d1<d2))
    {
        printf("y1,m1,d1 is earlier");
    }
    else
    {
     printf("y2,m2,d2 is earlier");
    }

    return 0;



}
