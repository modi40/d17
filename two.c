#include<stdio.h>

int max(int a,int b)
{
if(a>b)
return a;
else
return b;
}

int main()
{
int n;
int capacity;

printf("Enter number of items: ");
scanf("%d",&n);

int weight[n];
int profit[n];

printf("Enter weights:\n");

for(int i=0;i<n;i++)
{
scanf("%d",&weight[i]);
}

printf("Enter profits:\n");

for(int i=0;i<n;i++)
{
scanf("%d",&profit[i]);
}

printf("Enter knapsack capacity: ");
scanf("%d",&capacity);

int dp[n+1][capacity+1];

for(int i=0;i<=n;i++)
{
for(int w=0;w<=capacity;w++)
{
if(i==0 || w==0)
{
dp[i][w]=0;
}
else if(weight[i-1]<=w)
{
dp[i][w]=max(profit[i-1]+dp[i-1][w-weight[i-1]],dp[i-1][w]);
}
else
{
dp[i][w]=dp[i-1][w];
}
}
}

printf("Maximum Profit: %d\n",dp[n][capacity]);

return 0;
}
