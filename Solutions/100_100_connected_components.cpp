//  connected components | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){int n=5;vector<pair<int,int>>e={{0,1},{1,2},{3,4}};vector<int>p(n);iota(p.begin(),p.end(),0);function<int(int)>f=[&](int x){return p[x]==x?x:p[x]=f(p[x]);};for(auto [a,b]:e)p[f(a)]=f(b);set<int>s;for(int i=0;i<n;i++)s.insert(f(i));cout<<s.size();
return 0;}
