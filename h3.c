//Write a program to accept name and age from user and check weather user is valid for vote or not
/*number of var
int age,char name[10]
printf-4
scanf-2

printf                     scanf
  Enter a Name : Hemang char name[10]
  Enter age : 32 int age 
  Hemang is valid for voting
*/
#include<stdio.h>
void main()
{
hhh:
char ch;
  int age;
  char name[10];
  printf("Enter name :- ");
  scanf("%s",name);
  printf("Enter age :- ");
  scanf("%d",&age);
  if(age>=18)
  {
    printf("%s is valid for voting",name);
  }
  else
  {
    printf("%s is not valid for voting",name);
  }
  getchar();
  printf("\n Do you want conn....(y/n) :-");
  scanf("%c",&ch);
  if(ch=='y')
  {
    goto hhh;
  }
  else
  {
    printf("\n Thank you so much jsk");
  }
}






























