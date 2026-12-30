// topological sort | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){int n=4;vector<int>g[4]={{1,2},{3},{3},{}};vector<int>in(n);for(int u=0;u<n;u++)for(int v:g[u])in[v]++;queue<int>q;for(int i=0;i<n;i++)if(!in[i])q.push(i);while(!q.empty()){int u=q.front();q.pop();cout<<u<<" ";for(int v:g[u])if(--in[v]==0)q.push(v);}
return 0;}
