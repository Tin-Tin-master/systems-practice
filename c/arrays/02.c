#include <stdio.h>
//2
int main(){
    int arr[5],i;
    printf("Mutqagreq dzer zangvacy\n");
    for(i = 0; i < 5; i++){
        scanf("%d", &arr[i]);
        }
    i = 1;
    int min = arr[0];

    while(i < 5){
        if(min > arr[i]){
            min = arr[i];
            }
        i++;
        }   
        printf("%d poqraguyn arjeqn e", min);
return 0;
}
