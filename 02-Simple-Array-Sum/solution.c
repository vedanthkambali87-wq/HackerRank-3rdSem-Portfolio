#include <stdio.h>
// Sum the entire input array in one traversal.
int simpleArraySum(int n,int a[]){int sum=0;for(int i=0;i<n;i++)sum+=a[i];return sum;}
int main(void){int n;if(scanf("%d",&n)!=1||n<1)return 1;int a[n];for(int i=0;i<n;i++)if(scanf("%d",&a[i])!=1)return 1;printf("%d\n",simpleArraySum(n,a));return 0;}
