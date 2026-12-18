#include <stdio.h>
//5
int main(){
    int arr[5];
    printf("Mutqagreq dzer zangvacy\n");
    for(int i = 0; i < 5; i++){
        scanf("%d", &arr[i]);
        }
    int max = arr[0],min = arr[0];

    for(int i = 1; i < 5; i++){
        if(max < arr[i]){
            max = arr[i];
            }
        else if(min > arr[i]){
            min = arr[i];
            }
        else{
            continue;
            }
        }
    
    printf("Min ev Max arjeqneri gumary havasar e %d", max + min); 
return 0;
}
