#include<stdio.h>
int main()
{
  char str[50];
  int i,len=0,v=0;
  printf("\n Enter str :");
  fgets(str,sizeof(str),stdin);
  for(i=0; str[i]!='\0';i++)
  {
    if(str[i] == 'a' || str[i] == 'i')
    {
      v++;
    }
    len++;
  }
  puts("str is :");
  puts(str);
  printf(" len = %d",len);
  printf(" vol =  %d",v);
  return 0;
}
