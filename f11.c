#include<stdio.h>
void main()
{
  int fact=1,i,n;
  printf("\n Enter value of N:");
  scanf("%d",&n);
    for(i=n;i>=1;i--)
    {
      printf("\n %d ",i);
      fact=fact*i;
    }
      printf("\n Fact = %d",fact);
  }
