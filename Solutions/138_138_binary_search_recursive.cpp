// binary search recursive | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){vector<int>a={1,3,5,7,9};function<int(int,int,int)>bs=[&](int l,int r,int x){if(l>r)return -1;int m=(l+r)/2;if(a[m]==x)return m;return a[m]<x?bs(m+1,r,x):bs(l,m-1,x);};cout<<bs(0,a.size()-1,7);
return 0;}
