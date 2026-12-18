#include <stdio.h>
//16
#define size 10

int search(int arr[]) {
    int num = -1;

    for (int i = 0; i < size; ++i) {
        int count = 0;

        for (int j = 0; j < size; ++j) {
            if (i != j && arr[i] == arr[j]) {
                count++;
                break;
            }
        }

        if (count == 0) {
            num = arr[i];
            break;
        }
    }

    return num;
}

int main(){
    int num, arr[size];
    
    printf("Mutqagreq dzer zangvacy\n");
    for(int i = 0; i < size; ++i){
        scanf("%d", &arr[i]);
        }

    num = search(arr);
    if(num == -1){
        printf("# we dont have a imposter #");
        }
    else{
    printf("# %d are imposter #", num);
        }

return 0;
}
