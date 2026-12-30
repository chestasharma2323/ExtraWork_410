//  dijkstra shortest path | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){int n=5;vector<pair<int,int>>e={{0,1},{0,2},{1,2},{1,3},{2,4}};vector<vector<pair<int,int>>>g(n);for(auto [a,b]:e)g[a].push_back({b,1}),g[b].push_back({a,1});vector<int>d(n,1e9);priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>q;d[0]=0;q.push({0,0});while(!q.empty()){auto [du,u]=q.top();q.pop();if(du!=d[u])continue;for(auto [v,w]:g[u])if(d[v]>du+w)d[v]=du+w,q.push({d[v],v});}for(int x:d)cout<<x<<" ";
return 0;}
