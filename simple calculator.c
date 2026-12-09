#include<stdio.h>
#include<math.h>
void main(){
    int a,b;
    printf("enter two number");
    scanf("%d %d",&a,&b);
    printf("press 1 for add and 2 for sub and 3 for mul and 4 for div and 5 for max ");
    int choise,res;
    printf("enter choise");
    scanf("%d",&choise);
    if(choise==1){
        res=a+b;
        printf("addition result: %d",res);
    }    
    else if(choise==2){
        res=a-b;
        printf("sub result: %d",res);
        
    }
    else if(choise==3){
        res=a*b;
        printf("mul result : %d",res);
        
    }
    else if(choise==4){
        res=a/b;
        printf("div result : %d",res);
        
    }
    else if(choise==5){
        res=fmax(a,b);
        printf("max result : %d",res);
    }
    else{
        printf("invald");
    }
    
}
    