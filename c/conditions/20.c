#include <stdio.h> 
//20
int main(){
 int a,b,c,d;
 printf("Tpeq dzer tvery—>");
 scanf("%d %d %d",&a,&b,&c);

 if(a<b){
 d=a;a=b;b=d;
 }
 if(a<c){
 d=a;a=c;c=d;
 }
 if(b<c){
 d=b;b=c;c=d;
 }
 printf("%d %d",a,b);

 return 0;
}
