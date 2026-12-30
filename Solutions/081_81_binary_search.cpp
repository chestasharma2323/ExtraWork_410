// binary search | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){vector<int>a={1,3,5,7,9};int target=7,l=0,r=a.size()-1,ans=-1;while(l<=r){int m=l+(r-l)/2;if(a[m]==target){ans=m;break;}if(a[m]<target)l=m+1;else r=m-1;}cout<<ans;
return 0;}
