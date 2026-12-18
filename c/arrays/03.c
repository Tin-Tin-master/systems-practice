#include <stdio.h>
//3
int main(){
    int arr[5],i;
    printf("Mutqagreq dzer zangvacy\n");
    for(i = 0; i < 5; i++){
        scanf("%d", &arr[i]);
        }
    
    i = 1;
    int index;
    int max = arr[0];
    while(i < 5){
        if(max < arr[i]){
            max = arr[i];
            index = i;
            }
        i++;
        }
        printf("%d mecaguyn arjeqn e ev gtnvum e %d hamarum", max, index + 1);
return 0;
}
