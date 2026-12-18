#include <stdio.h>
//1
int main(){
    int arr[5],i;
    printf("Mutqagreq dzer zangvacy\n");
    for(i = 0; i < 5; i++){
        scanf("%d", &arr[i]);
        }
    
    i = 0;
    int max = arr[0];
    while(i < 5){
        i++;
        if(max < arr[i]){
            max = arr[i];
            }
        }
        printf("%d mecaguyn arjeqn e", max);
return 0;
}
