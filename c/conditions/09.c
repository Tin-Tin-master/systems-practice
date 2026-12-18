#include <stdio.h> 
//9
int main(){
    int num1,num2;
    char nsh;
    printf("Mutqagreq dzer artahutyumy-->");
    scanf("%d%c%d",&num1,&nsh,&num2);
    if(num2==0&&nsh=='/'){
        printf("Hnaravor che tivy bajanel 0-i vra");
        return 0;
        }
    switch(nsh){
          case '+':
          printf("%d",num1+num2);
          break;
          case '-':
          printf("%d",num1-num2);
          break;
          case '/':
          printf("%d ev %d mnacord",num1/num2,num1%num2);
          break;
          case '*':
          printf("%d",num1*num2);
          break;
          default:
          printf("Aydpisi nish goyutyun chuni kam hamakargum derevs chka");
        }

return 0;
    }
