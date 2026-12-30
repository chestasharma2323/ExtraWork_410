// op k frequent words | Easy-to-medium C++ DSA
// Runnable example of the core technique.
#include <bits/stdc++.h>
using namespace std;
int main(){vector<string>a={"i","love","leetcode","i","love","coding"};unordered_map<string,int>f;for(auto s:a)f[s]++;vector<pair<int,string>>v;for(auto p:f)v.push_back({-p.second,p.first});sort(v.begin(),v.end());for(int i=0;i<2;i++)cout<<v[i].second<<" ";
return 0;}
