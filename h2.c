#include<stdio.h>
void main()
{
            hemang:
                int age;
                char ch;
                char name[10];
                int ans;
                printf("Enter name :- ");
                scanf("%s",name);
                 printf("Enter age :- ");
                scanf("%d",&age);
                ans = (age >= 18);
                printf("ans = %d\n",ans);
                 if(age >= 18)
                 {
                    printf("%s is valid ",name);
                 }
                 else
                 {
                     printf("%s is not valid ",name);
                 }
                 getchar();
                 printf("Do you want to conn,...");
                 scanf("%c",&ch);
                 if (ch == 'y')
                 {
                    goto hemang;
                    }
                    else
                    {
                      printf("yes");
                    }
            
}











