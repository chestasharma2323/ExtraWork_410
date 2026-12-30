// combination sum | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){vector<int>a={2,3,6,7};int target=7;vector<vector<int>>r;vector<int>c;function<void(int,int)>f=[&](int i,int sum){if(sum==target){r.push_back(c);return;}if(sum>target)return;for(int j=i;j<a.size();j++){c.push_back(a[j]);f(j,sum+a[j]);c.pop_back();}};f(0,0);for(auto v:r){for(int x:v)cout<<x;cout<<" ";}
return 0;}
