// dfs graph | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){int n=5;vector<int>g[5]={{1,2},{0,3},{0,4},{1},{2}},vis(n);function<void(int)>dfs=[&](int u){vis[u]=1;cout<<u<<" ";for(int v:g[u])if(!vis[v])dfs(v);};dfs(0);
return 0;}
