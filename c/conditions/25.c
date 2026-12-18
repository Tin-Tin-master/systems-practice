#include <stdio.h> 
//25
int main(){
int a,b,c;
printf("Mutqagreq dzer tvery\n");
scanf("%d %d %d",&a,&b,&c);
if(!((a+b)>c&&(a+c)>b&&(b+c)>a)) printf("Tvyal tverov hnaravor che karucel erankyun");
else if(a==b||a==c||b==c) printf("Tvyal tverov hnaravor e karucel havasarasrun erankyun");
else if(a*a+b*b==c*c||a*a+c*c==b*b||b*b+c*c==a*a) printf("Tvyal tverov hnaravor e karucel uxxankyun erankyun");
else if(a*a+b*b<c*c||a*a+c*c<b*b||b*b+c*c<a*a) printf("Tvyal tverov hnaravor e karucel butankyun erankyun");
else if(a*a+b*b>c*c&&a*a+c*c>b*b&&b*b+c*c>a*a) printf("Tvyal tverov hnaravor e karucel surankyun erankyun");
else printf("Tvyal tverov hnaravor e karucel hasavarakoxm erankyun");

return 0;
  }
