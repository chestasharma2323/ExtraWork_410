// oin change | Easy-to-medium C++ DSA
// Runnable example of the core technique.
#include <bits/stdc++.h>
using namespace std;
int main(){vector<int>c={1,2,5};int amount=11;vector<int>dp(amount+1,amount+1);dp[0]=0;for(int x:c)for(int j=x;j<=amount;j++)dp[j]=min(dp[j],dp[j-x]+1);cout<<(dp[amount]>amount?-1:dp[amount]);
return 0;}
