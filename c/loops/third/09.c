#include <stdio.h>
//9
int main(){
    int h = 0;
    float time = 0;
    for(int i = 1; i < 15; i++){
        if(i % 5 == 0){
            h += 5;
            printf("%d\n", h);
            time ++;
            }
        else{
            h += 8;
            printf("%d\n", h);
            time ++;
            }
        if(h >= 100){
            printf("Hasel e gagatin %d jamum ev %d ropeum", i , (60 * ( 8 - (h - 100) ) )/8 );
            }
        }


return 0;
}
