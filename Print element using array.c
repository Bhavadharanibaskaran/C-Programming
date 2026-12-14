#include <stdio.h>
void main(){
    int arr[]={12,13,14,15,16};
    int size=sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<size;i++){
    printf("%d ",arr[i]);
}printf("\n");
for(int i=size-1;i>=0;i--){
    printf("%d ",arr[i]);
}
}