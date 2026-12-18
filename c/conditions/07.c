#include <stdio.h> 
//7
int main(){
    int num;
    printf("Mutqagreq dzer tivy-->");
    scanf("%d",&num);

    if(num%3==0&&num%5==0) printf("FizzBuzz\n");
        else if(num%3==0) printf("Fizz\n");
        else if(num%5==0) printf("Buzz\n");
        else printf("-_-_-");

return 0;
    }
