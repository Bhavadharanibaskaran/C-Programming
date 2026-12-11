#include <stdio.h>
#include<stdbool.h>
 bool isprime(int n){
      int i;
      bool flag=1;
      for(int i=2;i<n;i++){
          if(n%i==0){
              flag=0;
              break;
          }if(flag){
              return 1;
          }
          else{
              return 0;
          }
      }
 }
 void main(){
     int n=8;
     printf("%d",isprime(n));
 }

