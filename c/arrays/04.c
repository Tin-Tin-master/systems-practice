#include <stdio.h>
//4
int main(){
    int arr[5],i;
    printf("Mutqagreq dzer zangvacy\n");
    for(i = 0; i < 5; i++){
        scanf("%d", &arr[i]);
        }
    i = 1;
    int min = arr[0];
    int index;
    while(i < 5){
        if(min > arr[i]){
            min = arr[i];
            index = i;
            }
        i++;
        }   
        printf("%d poqraguyn arjeqn e ev gtnvum e %d hamarum", min, index);
return 0;
}
