// flood fill | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){vector<vector<int>>g={{1,1,1},{1,1,0},{1,0,1}};int sr=1,sc=1,color=2,old=g[sr][sc],m=g.size(),n=g[0].size();function<void(int,int)>f=[&](int i,int j){if(i<0||j<0||i>=m||j>=n||g[i][j]!=old)return;g[i][j]=color;f(i+1,j);f(i-1,j);f(i,j+1);f(i,j-1);};f(sr,sc);for(auto&r:g){for(int x:r)cout<<x<<" ";cout<<"\n";}
return 0;}
