// subsets ii | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){vector<int>a={1,2,2};sort(a.begin(),a.end());vector<vector<int>>r;vector<int>c;function<void(int)>f=[&](int i){r.push_back(c);for(int j=i;j<a.size();j++){if(j>i&&a[j]==a[j-1])continue;c.push_back(a[j]);f(j+1);c.pop_back();}};f(0);for(auto v:r){for(int x:v)cout<<x;cout<<" ";}
return 0;}
