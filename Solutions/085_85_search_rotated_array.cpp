// search rotated array | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){vector<int>a={4,5,6,7,0,1,2};int t=0,l=0,r=a.size()-1,ans=-1;while(l<=r){int m=(l+r)/2;if(a[m]==t){ans=m;break;}if(a[l]<=a[m]){if(a[l]<=t&&t<a[m])r=m-1;else l=m+1;}else{if(a[m]<t&&t<=a[r])l=m+1;else r=m-1;}}cout<<ans;
return 0;}
