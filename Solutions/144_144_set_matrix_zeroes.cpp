// set matrix zeroes | Easy-to-medium C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){vector<vector<int>>a={{1,1,1},{1,0,1},{1,1,1}};int m=a.size(),n=a[0].size();vector<int>r(m),c(n);for(int i=0;i<m;i++)for(int j=0;j<n;j++)if(!a[i][j])r[i]=c[j]=1;for(int i=0;i<m;i++)for(int j=0;j<n;j++)if(r[i]||c[j])a[i][j]=0;for(auto x:a){for(int v:x)cout<<v<<" ";cout<<"\n";}
return 0;}
