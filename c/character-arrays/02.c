#include <stdio.h>
//2
int main(){
    char arr[10];
    int count = 0;
    printf("Mutqagreq dzer simvolnery (10 hat):\n");

    for(int i = 0; i < 10; i++) {
        scanf(" %c", &arr[i]);
    }

    for(int i = 0; i < 10; i++){
        if(arr[i] >= 48 && arr[i] <= 57){
        printf("%c ", arr[i]);
        count++;
            }
        }
    printf("\n");
    printf("%d hat tiv", count);
return 0;
}
