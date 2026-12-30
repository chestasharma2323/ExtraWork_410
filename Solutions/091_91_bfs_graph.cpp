// bfs graph | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){int n=5;vector<int>g[5]={{1,2},{0,3},{0,4},{1},{2}};vector<int>vis(n);queue<int>q;q.push(0);vis[0]=1;while(!q.empty()){int u=q.front();q.pop();cout<<u<<" ";for(int v:g[u])if(!vis[v])vis[v]=1,q.push(v);}
return 0;}
