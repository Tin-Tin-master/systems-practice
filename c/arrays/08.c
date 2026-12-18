#include <stdio.h>
//8
int main(){
    int arr[5],arr2[5];
    printf("Mutqagreq 1 zangvaci arjeqy\n");
    for(int i = 0; i < 5; i++){
        scanf("%d", &arr[i]);
        }
    printf("Mutqagreq 2 zangvaci arjeqy\n");
    for(int i = 0; i < 5; i++){
        scanf("%d", &arr2[i]);
        }
    
    int j = 0;
    printf("Stacvum e\n");
    for(int i = 0; i < 5; i++){
        printf("%d ", arr[i]*arr2[j]);
        j++;
        }
return 0;
}
