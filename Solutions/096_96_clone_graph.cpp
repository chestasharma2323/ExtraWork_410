// clone graph | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){vector<vector<int>>g={{1,2},{0,2},{0,1}};vector<int>seen(3);function<void(int)>f=[&](int u){seen[u]=1;for(int v:g[u])if(!seen[v])f(v);};f(0);cout<<count(seen.begin(),seen.end(),1);
return 0;}
