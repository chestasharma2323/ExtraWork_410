// rotting oranges | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){vector<vector<int>>g={{2,1,1},{1,1,0},{0,1,1}};queue<pair<int,int>>q;int fresh=0,m=g.size(),n=g[0].size();for(int i=0;i<m;i++)for(int j=0;j<n;j++){if(g[i][j]==2)q.push({i,j});if(g[i][j]==1)fresh++;}int t=0,dirs[5]={1,0,-1,0,1};while(!q.empty()&&fresh){int z=q.size();t++;while(z--){auto [x,y]=q.front();q.pop();for(int k=0;k<4;k++){int a=x+dirs[k],b=y+dirs[k+1];if(a>=0&&b>=0&&a<m&&b<n&&g[a][b]==1)g[a][b]=2,fresh--,q.push({a,b});}}}cout<<(fresh?-1:t);
return 0;}
