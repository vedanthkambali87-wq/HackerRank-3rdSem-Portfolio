#include <stdio.h>
#include <stdlib.h>
int main(void){int n;if(scanf("%d",&n)!=1||n<1)return 1;int a[n][n];long long d1=0,d2=0;
// Read square matrix.
for(int i=0;i<n;i++)for(int j=0;j<n;j++)if(scanf("%d",&a[i][j])!=1)return 1;
// Compute both diagonal sums.
for(int i=0;i<n;i++){d1+=a[i][i];d2+=a[i][n-1-i];}
printf("%lld\n",llabs(d1-d2));return 0;}
