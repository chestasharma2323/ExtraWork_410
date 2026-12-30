// inimum path sum | Easy-to-medium C++ DSA
// Runnable example of the core technique.
#include <bits/stdc++.h>
using namespace std;
int main(){vector<vector<int>>a={{1,3,1},{1,5,1},{4,2,1}};int m=a.size(),n=a[0].size();for(int i=0;i<m;i++)for(int j=0;j<n;j++){if(i+j==0)continue;int v=1e9;if(i)v=min(v,a[i-1][j]);if(j)v=min(v,a[i][j-1]);a[i][j]+=v;}cout<<a[m-1][n-1];
return 0;}
