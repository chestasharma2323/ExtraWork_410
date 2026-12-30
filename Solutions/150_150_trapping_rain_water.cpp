// trapping rain water | Easy-to-medium C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){vector<int>a={0,1,0,2,1,0,1,3,2,1,2,1};int l=0,r=a.size()-1,lm=0,rm=0,ans=0;while(l<r){if(a[l]<a[r])lm=max(lm,a[l]),ans+=lm-a[l++];else rm=max(rm,a[r]),ans+=rm-a[r--];}cout<<ans;
return 0;}
