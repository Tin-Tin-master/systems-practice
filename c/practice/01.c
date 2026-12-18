#include <stdio.h>

 int main(){
     int a[10][10],i,j;
printf("Mutqagreq dzer matrici tvery\n");
for(i = 0 ; i < 3 ; i++){
    for(j = 0 ; j < 3 ; j++)
scanf("%d",&a[i][j]);
    }

for(i = 0 ; i < 3 ; i++){
    for(j = 0 ; j < 3 ; j++){
        if(a[i][j] < 0){
        a[i][j] = (-1);
        }
        else if(a[i][j] > 0){
            a[i][j] = 1;
        }
        else {
            a[i][j] = 0;
            }
    }
}

for(i = 0 ; i < 3 ; i++){
    for(j = 0 ; j < 3 ; j++){
        printf("|%d" , a[i][j]);
        }
        printf("|\n");
    }
return 0;
     }
