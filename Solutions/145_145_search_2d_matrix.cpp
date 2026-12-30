// search 2d matrix | Easy-to-medium C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){vector<vector<int>>a={{1,3,5},{7,9,11},{13,15,17}};int t=9,m=a.size(),n=a[0].size(),l=0,r=m*n-1,ans=0;while(l<=r){int mid=(l+r)/2,x=a[mid/n][mid%n];if(x==t){ans=1;break;}if(x<t)l=mid+1;else r=mid-1;}cout<<boolalpha<<ans;
return 0;}
