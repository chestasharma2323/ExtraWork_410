// search range | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){vector<int>a={5,7,7,8,8,10};int t=8;auto l=lower_bound(a.begin(),a.end(),t),r=upper_bound(a.begin(),a.end(),t);if(l==a.end()||*l!=t)cout<<"-1 -1";else cout<<l-a.begin()<<" "<<r-a.begin()-1;
return 0;}
