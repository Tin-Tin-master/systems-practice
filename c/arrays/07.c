#include <stdio.h>
//7
int main(){
    float arr[5];
    int i;
    printf("Mutqagreq dzer zangvacy\n");
    for(i = 0; i < 5; i++){
        scanf("%f", &arr[i]);
        }
    
    i = 0;
    while(i < 5){
       arr[i] = arr[i]/5;
       i++;
       }
    
    printf("Stacvum e \n");
    for(i = 0; i < 5; i++){
        printf("%.2f ", arr[i]);
        }
return 0;
}
