/*
  1 2 3
  4 5 6
  7 8 9
*/
#include<stdio.h>
int main()
{ 
  int i,j,c=0;
  for(i=1;i<=3;i++) //row
  {
    for(j=1;j<=3;j++) //col
    {
      c++;
      printf(" %d ",c);
    }
    printf("\n");
  }
  
  return 0;
}













