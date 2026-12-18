#include <stdio.h> 
//13
int main(){
    int num1,num2,num3;
    printf("Mutqagreq dzer tvery\n");
    printf("Num1=");
    scanf("%d",&num1);
    printf("Num2=");
    scanf("%d",&num2);
    printf("Num3=");
    scanf("%d",&num3);

    if(num1==num2&&num1==num3)
        printf("Tvery havasar en");
    else if(num1==num2||num1==num3||num2==num3){
        if(num1==num2)
            printf("1-in ev 2-rd tvery havasar en");
        else if(num1==num3)
            printf("1-in ev 3-rd tvery havasar en");
        else
            printf("2-rd ev 3-rd tvery havasar en");
    }
    else
        printf("Tvery havasar chen");

    return 0;
}
