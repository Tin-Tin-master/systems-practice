#include <stdio.h> 
//8
int main(){
    char sym;
    printf("Mutqagreq dzer tary-->");
    scanf("%c",&sym);

    if(sym=='a'||sym=='e'||sym=='i'||sym=='o'||sym=='u'||sym=='A'||sym=='E'||sym=='I'||sym=='O'||sym=='U'){ printf("%c tary zaynavor e",sym);}
    else if((65<=sym&&sym<=90)||(97<=sym&&sym<=122)){ printf("%c tary baxadzayn e",sym);}
    else printf("Mutqagrvac symvoly tar chi handisanum");

    return 0;
}
