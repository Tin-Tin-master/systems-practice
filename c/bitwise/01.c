#include <stdio.h>
//1
int main(){
int num;
printf("Mutqagreq dzer tivy-->");
if (scanf("%d", &num) != 1) return 1;
if(!((num & 1)==0)) printf("%d tivy kent  e\n", num);
else printf("%d tivy zuyg  e", num);

return 0;
    }
