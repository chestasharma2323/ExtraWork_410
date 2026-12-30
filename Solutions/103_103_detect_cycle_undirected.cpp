// detect cycle undirected | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){int n=4;vector<int>g[4]={{1},{2},{0,3},{}};vector<int>vis(n),par(n,-1);bool cyc=0;function<void(int)>dfs=[&](int u){vis[u]=1;for(int v:g[u])if(!vis[v])par[v]=u,dfs(v);else if(v!=par[u])cyc=1;};dfs(0);cout<<boolalpha<<cyc;
return 0;}
