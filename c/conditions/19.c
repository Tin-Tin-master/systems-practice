#include <stdio.h> 
//19
int main(){
int age;
char s;
printf("Mutqagreq dzer sery-->");
scanf("%c",&s);
printf("Mutqagreq dzer tariqy-->");
scanf("%d",&age);

if((s=='f'||s=='F')&&age>=60) printf("Toshaki iravunq uneq");
else if((s=='M'||s=='m')&&age>=65) printf("Toshaki iravunq uneq");
else printf("toshaki gnalu shat shuta");

return 0;
    }
