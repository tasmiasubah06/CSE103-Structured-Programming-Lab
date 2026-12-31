#include<stdio.h>
#include<math.h>
int main()
{
   int n,sum=0,temp,digit,count=0;
   scanf("%d",&n);
   temp=n;
    while(temp>0)
   {
       count++;
       temp=temp/10;
   }
   temp=n;

   while(temp>0)
  {
     digit=temp%10;
     sum=sum+pow(digit,count);
     temp=temp/10;
  }

   if(sum==n)
   {
       printf("Armstrong Number");
   }
   else
   {
       printf("Not an Armstrong Number");
   }
   return 0;
}
