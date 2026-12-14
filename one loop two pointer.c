#include <stdio.h>
void main(){
  
    int arr[]={8,10,5,10,8};
    int key=5;
    int flag=1;
    int size=sizeof(arr)/sizeof(arr[0]);
    for(int i=0,j=size-1;i<size;i++,j--){
        if(arr[i]!=arr[j]){
            flag=0;
            break;
            
        }
    }
        if(flag){
            printf("yes");
        }else{
            printf("no");
        }
    
}
     