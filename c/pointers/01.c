#include <stdio.h>
//1
int main(){
    int a = 10,b = 20,c = 30;
    int *ptra = &a,*ptrb = &b,*ptrc = &c;
    printf("%p %p %p", ptra, ptrb, ptrc);

return 0;
}
