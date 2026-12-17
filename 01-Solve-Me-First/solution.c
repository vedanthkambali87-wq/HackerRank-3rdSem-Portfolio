#include <stdio.h>
// Add the two supplied integers.
int solveMeFirst(int a,int b){return a+b;}
int main(void){int a,b;if(scanf("%d%d",&a,&b)!=2)return 1;printf("%d\n",solveMeFirst(a,b));return 0;}
