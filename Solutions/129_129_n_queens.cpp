// n queens | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){int n=4;vector<int>col(n,-1);function<void(int)>f=[&](int r){if(r==n){for(int x:col)cout<<x<<" ";cout<<"\n";return;}for(int c=0;c<n;c++){bool ok=1;for(int i=0;i<r;i++)if(col[i]==c||abs(col[i]-c)==r-i)ok=0;if(ok)col[r]=c,f(r+1);}};f(0);
return 0;}
