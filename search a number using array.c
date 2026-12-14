#include <stdio.h>
void main(){
  
    int arr[]={7,8,5,7,6};
    int key=5;
    int found=0;
    int size=sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<5;i++){
        if(arr[i]==key){
            found=1;
            break;
            
        }
    }
        if(found=1){
            printf("yes");
        }else{
            printf("no");
        }
    
}
     