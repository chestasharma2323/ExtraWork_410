// prefix sum range query | Easy-to-medium C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){vector<int>a={2,4,6,8,10};vector<int>p(a.size()+1);for(int i=0;i<a.size();i++)p[i+1]=p[i]+a[i];int l=1,r=3;cout<<p[r+1]-p[l];
return 0;}
