#include <stdio.h>
int main(void){int a[3],b[3],alice=0,bob=0;
// Read three ratings for each person.
for(int i=0;i<3;i++)if(scanf("%d",&a[i])!=1)return 1;
for(int i=0;i<3;i++)if(scanf("%d",&b[i])!=1)return 1;
// Award one point for each larger rating.
for(int i=0;i<3;i++){if(a[i]>b[i])alice++;else if(a[i]<b[i])bob++;}
printf("%d %d\n",alice,bob);return 0;}
