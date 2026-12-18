#include <stdio.h>
//9
int main(){
    int arr[10];
    printf("Mutqagreq dzer znagvacy\n");
    for (int i = 0; i < 10; i++) {
        scanf("%d", &arr[i]);
    }

    for(int i = 1; i < 10; i++){
        if(arr[i] > arr[i - 1] && arr[i] < arr[i+1]){
            printf("%d tivy ev %d indexy\n", arr[i], i);
            }

        }

return 0;
}
