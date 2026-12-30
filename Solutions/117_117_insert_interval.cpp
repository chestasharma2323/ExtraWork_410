// insert interval | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){vector<pair<int,int>>a={{1,3},{6,9}};pair<int,int>v={2,5};a.push_back(v);sort(a.begin(),a.end());vector<pair<int,int>>r;for(auto x:a){if(r.empty()||r.back().second<x.first)r.push_back(x);else r.back().second=max(r.back().second,x.second);}for(auto x:r)cout<<x.first<<"-"<<x.second<<" ";
return 0;}
