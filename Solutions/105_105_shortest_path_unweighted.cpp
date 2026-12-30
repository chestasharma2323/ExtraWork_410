// shortest path unweighted | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){int n=5;vector<int>g[5]={{1,2},{0,3},{0,4},{1},{2}},d(n,-1);queue<int>q;q.push(0);d[0]=0;while(!q.empty()){int u=q.front();q.pop();for(int v:g[u])if(d[v]<0)d[v]=d[u]+1,q.push(v);}for(int x:d)cout<<x<<" ";
return 0;}
