#include <stdio.h>
//2-3
int main(){
    int a = 10,b = 20, n, m;
    printf("Mutqagreq n ev m arjeqnery-->");
    scanf("%d %d",&n, &m);
    int *ptra = &a,*ptrb = &b;
    *ptra = *ptra + n;
    *ptrb = *ptrb +m;
    printf("%d %d", *ptra, *ptrb);

return 0;
}
