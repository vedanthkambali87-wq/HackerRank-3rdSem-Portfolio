#include <stdio.h>
int main(void){int n;long long x,sum=0;if(scanf("%d",&n)!=1||n<1)return 1;
// Use 64-bit integers so large sums do not overflow.
for(int i=0;i<n;i++){if(scanf("%lld",&x)!=1)return 1;sum+=x;}
printf("%lld\n",sum);return 0;}
