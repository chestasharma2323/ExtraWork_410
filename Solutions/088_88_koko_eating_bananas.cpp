// koko eating bananas | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){vector<int>a={3,6,7,11};int h=8,l=1,r=*max_element(a.begin(),a.end());while(l<r){int m=(l+r)/2;long long s=0;for(int x:a)s+=(x+m-1)/m;if(s<=h)r=m;else l=m+1;}cout<<l;
return 0;}
