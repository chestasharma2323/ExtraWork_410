// capacity to ship packages | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){vector<int>a={1,2,3,4,5,6,7,8,9,10};int days=5,l=*max_element(a.begin(),a.end()),r=accumulate(a.begin(),a.end(),0);while(l<r){int m=(l+r)/2,d=1,s=0;for(int x:a){if(s+x>m)d++,s=0;s+=x;}if(d<=days)r=m;else l=m+1;}cout<<l;
return 0;}
