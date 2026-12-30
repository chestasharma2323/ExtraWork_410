// word search | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){vector<vector<char>>b={{'A','B','C','E'},{'S','F','C','S'},{'A','D','E','E'}};string w="ABCCED";int m=b.size(),n=b[0].size();function<bool(int,int,int)>f=[&](int i,int j,int k){if(k==w.size())return true;if(i<0||j<0||i>=m||j>=n||b[i][j]!=w[k])return false;char c=b[i][j];b[i][j]='#';bool ok=f(i+1,j,k+1)||f(i-1,j,k+1)||f(i,j+1,k+1)||f(i,j-1,k+1);b[i][j]=c;return ok;};bool ok=0;for(int i=0;i<m;i++)for(int j=0;j<n;j++)ok|=f(i,j,0);cout<<boolalpha<<ok;
return 0;}
