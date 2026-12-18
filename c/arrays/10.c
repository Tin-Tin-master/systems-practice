#include <stdio.h>
//10
int main(){
    float arr[5];
    int i;
    printf("Mutqagreq dzer zangvacy\n");
    for(i = 0; i < 5; i++){
        scanf("%f", &arr[i]);
        }
    
    i = 0;
    float sum = 0;
    while(i < 5){
        sum += arr[i];
        i++;
        }

    printf("Zangvaci andamneri gumari miijin tvabanakany havasar e %.3f", sum/5);
return 0;
}
