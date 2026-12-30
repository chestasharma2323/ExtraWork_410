// in cost climbing stairs | Easy-to-medium C++ DSA
// Runnable example of the core technique.
#include <bits/stdc++.h>
using namespace std;
int main(){vector<int>a={10,15,20};vector<int>dp(a.size());dp[0]=0;dp[1]=a[1];for(int i=2;i<a.size();i++)dp[i]=a[i]+min(dp[i-1],dp[i-2]);cout<<min(dp.back(),dp[dp.size()-2]);
return 0;}
