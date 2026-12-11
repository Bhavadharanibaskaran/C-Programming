#include <stdio.h>
#include<math.h>
void main(){
    int n1,n2,res=0;
    char choice;
    printf("enter two number:");
    scanf("%d %d",&n1,&n2);
    printf("enter choice:");
    scanf(" %c",&choice);
    switch(choice){
    case '+':
         res=n1+n2;
         printf("Addition :%d",res);
         break;
     case '-':
         res=n1-n2;
         printf("subraction :%d",res);
         break;
    case '*':
         res=n1*n2;
         printf("Multiplication :%d",res);
         break;
    case '/':
         res=n1/n2;
         printf("division :%d",res);
         break;
    default:
         printf("Invalid");
    }
}
       
   
        

  