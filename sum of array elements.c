#include <stdio.h>
void main(){
  
    int n;
    
    int sum=0;
    printf("enter size");
    scanf("%d",&n);
    int arr[n];
    printf("enter element");
    for(int i=0;i<n;i++){
        scanf("%d",&sum);
    }for(int i=0;i<n;i++){ 
        sum=sum+i;
       
    } printf("%d ",sum);
}
     