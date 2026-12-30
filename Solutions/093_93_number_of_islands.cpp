// number of islands | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){vector<vector<char>>g={{'1','1','0'},{'1','0','0'},{'0','0','1'}};int m=g.size(),n=g[0].size(),cnt=0;function<void(int,int)>f=[&](int i,int j){if(i<0||j<0||i>=m||j>=n||g[i][j]!='1')return;g[i][j]='0';f(i+1,j);f(i-1,j);f(i,j+1);f(i,j-1);};for(int i=0;i<m;i++)for(int j=0;j<n;j++)if(g[i][j]=='1')cnt++,f(i,j);cout<<cnt;
return 0;}
