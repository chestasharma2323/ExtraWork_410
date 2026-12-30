// container most water | Easy-to-medium C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){vector<int>a={1,8,6,2,5,4,8,3,7};int l=0,r=a.size()-1,ans=0;while(l<r){ans=max(ans,min(a[l],a[r])*(r-l));if(a[l]<a[r])l++;else r--;}cout<<ans;
return 0;}
