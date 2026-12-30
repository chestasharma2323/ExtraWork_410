// merge intervals | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){vector<pair<int,int>>a={{1,3},{2,6},{8,10},{15,18}};sort(a.begin(),a.end());vector<pair<int,int>>r;for(auto x:a){if(r.empty()||r.back().second<x.first)r.push_back(x);else r.back().second=max(r.back().second,x.second);}for(auto x:r)cout<<x.first<<"-"<<x.second<<" ";
return 0;}
