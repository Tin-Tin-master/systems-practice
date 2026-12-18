#include <stdio.h>
//7
int main(){
    int arr[10];
    float sum = 0;
    printf("Mutqagreq dzer znagvacy\n");
    for (int i = 0; i < 10; i++) {
        scanf(" %d", &arr[i]);
    }

    for(int i = 0; i < 10; i++){
        sum +=arr[i];
        }
    
    sum = sum/10;
    printf("Mijin arjeqy = %.3f\n", sum);

    for(int i = 0; i < 10; i++){
        if(arr[i] > sum){
            printf("%d mec e %.3f-ic\n", arr[i], sum);
            }
        }
return 0;
}
