// course schedule | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){int n=4;vector<vector<int>>pre={{1,0},{2,1},{3,2}};vector<int>g[n],in(n);for(auto p:pre)g[p[1]].push_back(p[0]),in[p[0]]++;queue<int>q;for(int i=0;i<n;i++)if(!in[i])q.push(i);int done=0;while(!q.empty()){int u=q.front();q.pop();done++;for(int v:g[u])if(--in[v]==0)q.push(v);}cout<<boolalpha<<(done==n);
return 0;}
