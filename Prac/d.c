#include <stdio.h>
int main()
{
   int a,sum=0,i;
   printf(" Enter number of terms : ");
   scanf("%d",&a);
   for( int i=1 ;i<=a; i++)
   sum= sum+(i*2-1) ;
   printf("%d\n",sum); 
}