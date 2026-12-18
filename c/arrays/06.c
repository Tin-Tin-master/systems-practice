#include <stdio.h>
//6
int main(){
    int arr[5],i;
    printf("Mutqagreq dzer zangvacy\n");
    for(i = 0; i < 5; i++){
        scanf("%d", &arr[i]);
        }
    
    i = 0;
    int sum = 0,mult = 1;
    while(i < 5){
        sum += arr[i];
        mult *= arr[i];
        i++;
        }

    printf("Zangvaci andamneri gumary havasar e %d ev artadryaly havasar e %d", sum, mult);
return 0;
}
