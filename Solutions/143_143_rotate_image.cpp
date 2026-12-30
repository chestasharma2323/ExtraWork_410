// rotate image | Easy-to-medium C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){vector<vector<int>>a={{1,2,3},{4,5,6},{7,8,9}};int n=a.size();for(int i=0;i<n;i++)for(int j=i+1;j<n;j++)swap(a[i][j],a[j][i]);for(auto&r:a)reverse(r.begin(),r.end());for(auto&r:a){for(int x:r)cout<<x<<" ";cout<<"\n";}
return 0;}
