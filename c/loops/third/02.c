#include <stdio.h>
//2
int main(){
    int i,j,n;
    printf("Mutqagreq erankyan eji erkarutyuny-->");
    scanf("%d", &n);
    
    for(i = n; i >= 0; i--){
        for(j = 1; j <= i; j++){
            printf("%d", j);
            }
        printf("\n");
        }

return 0;
    }
