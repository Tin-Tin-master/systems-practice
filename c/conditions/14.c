#include <stdio.h> 
//14
int main(){
    int num;
    printf("Mutqagreq dzer tivy-->");
    scanf("%d",&num);

if(num%4==0&&num%6==0)
    printf("%d Tivy bajanvum e ev 4-i ev 6-i",num);
else if(num%4!=0&&num%6!=0)
    printf("%d Tivy chi bajanvum voch 4-i voch el 6-i",num);
else{
if(num%4==0&&num%6!=0)
    printf("%d Tivy bajanvum e 4-i",num);
else if(num%4!=0&&num%6==0)
    printf("%d Tivy bajanvum e 6-i",num);
    }
return 0;
    }
