#include <stdio.h>
//2
int main() {
    int num[3];
    printf("Mutqagreq dzer 3 tvery:\n");
    for(int i = 0; i < 3; i++) {
        scanf("%d", &num[i]);
    }

    for(int i = 0; i < 3; i++) {
        if(num[i] < 0 && !((num[i] & 1) == 0)) {
            printf("%d tivy bacakan e u kent\n", num[i]);
        }
    else if(num[i]<0){
            printf("%d tivy bacasakan e\n", num[i]);
        }
    else if(!((num[i] & 1)==0)){
            printf("%d tivy kent e\n", num[i]);
            }
        else {
            printf("%d tivy chi hamapatasxanum paymannerin\n", num[i]);
        }
    }

    return 0;
}
