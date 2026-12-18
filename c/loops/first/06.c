#include <stdio.h>
//6
int main(){
    for(int i = 0 ; i <= 100 ; i++){
        if(i == 3){
            continue;
            }
        else if(i == 5){
            continue;
            }
        else if(i == 15){
            continue;
            }
        else{
            printf("%d\n", i );
            }
        }
return 0;
    }
