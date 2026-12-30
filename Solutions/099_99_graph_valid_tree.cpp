// graph valid tree | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){int n=5;vector<pair<int,int>>e={{0,1},{1,2},{2,3},{3,4}};vector<int>p(n);iota(p.begin(),p.end(),0);function<int(int)>f=[&](int x){return p[x]==x?x:p[x]=f(p[x]);};bool ok=1;for(auto [a,b]:e){a=f(a);b=f(b);if(a==b)ok=0;else p[a]=b;}cout<<boolalpha<<ok;
return 0;}
