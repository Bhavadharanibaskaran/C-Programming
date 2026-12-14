#include <stdio.h>
void main(){
  
    int arr[]={12,15,16};
    int size=sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<size;i++){
       if(arr[i+1]-arr[i]==3){
           printf("%d %d",arr[i]+1,arr[i]+2);
       }else if(arr[i+1]-arr[i]==2){
           printf("%d",arr[i]+1);
       }
    }
}