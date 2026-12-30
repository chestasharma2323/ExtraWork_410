// find min rotated array | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){vector<int>a={3,4,5,1,2};int l=0,r=a.size()-1;while(l<r){int m=(l+r)/2;if(a[m]>a[r])l=m+1;else r=m;}cout<<a[l];
return 0;}
