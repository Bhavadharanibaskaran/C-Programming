#include<stdio.h>
#include<stdbool.h>
void main(){
   int n=123,res=0,rem=0,temp;
   temp=n;
   while(n!=0){
       rem=n%10;
       res=res*10+rem;
       n=n/10;
       
   }
   printf("%d",res);

if(temp==res){
    printf("it is palindrome");
    
}
    else{
        printf("its is not palindrome");
    }   
}    
    
