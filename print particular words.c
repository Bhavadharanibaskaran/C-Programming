#include <stdio.h>
#include <string.h>
void main(){
    char name1[50]="how are you buddy";
    int len=strlen(name1);
    int space=0,f=0,k=3;
    for(int i=0;i<len;i++){
        if(name1[i]==' '){
            space++;
        }
        if(space==k){
            f=i;
            break;
        }
    }
     name1[f]='\0';
     printf("%s",name1);

}