// first bad version | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){int n=5,bad=4,l=1,r=n;while(l<r){int m=l+(r-l)/2;if(m>=bad)r=m;else l=m+1;}cout<<l;
return 0;}
