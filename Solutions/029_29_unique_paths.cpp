// nique paths | Easy-to-medium C++ DSA
// Runnable example of the core technique.
#include <bits/stdc++.h>
using namespace std;
int main(){int m=3,n=7;vector<int>d(n,1);for(int i=1;i<m;i++)for(int j=1;j<n;j++)d[j]+=d[j-1];cout<<d[n-1];
return 0;}
