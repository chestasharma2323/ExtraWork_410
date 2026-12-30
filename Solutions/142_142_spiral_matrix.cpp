// spiral matrix | Easy-to-medium C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){vector<vector<int>>a={{1,2,3},{4,5,6},{7,8,9}};int top=0,bottom=2,left=0,right=2;while(top<=bottom&&left<=right){for(int j=left;j<=right;j++)cout<<a[top][j]<<" ";top++;for(int i=top;i<=bottom;i++)cout<<a[i][right]<<" ";right--;if(top<=bottom){for(int j=right;j>=left;j--)cout<<a[bottom][j]<<" ";bottom--;}if(left<=right){for(int i=bottom;i>=top;i--)cout<<a[i][left]<<" ";left++;}}
return 0;}
