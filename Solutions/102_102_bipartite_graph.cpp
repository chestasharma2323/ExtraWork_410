// bipartite graph | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){vector<vector<int>>g={{1,3},{0,2},{1,3},{0,2}};vector<int>c(4,-1);bool ok=1;for(int s=0;s<4;s++)if(c[s]<0){queue<int>q;q.push(s);c[s]=0;while(!q.empty()){int u=q.front();q.pop();for(int v:g[u])if(c[v]<0)c[v]=c[u]^1,q.push(v);else if(c[v]==c[u])ok=0;}}cout<<boolalpha<<ok;
return 0;}
