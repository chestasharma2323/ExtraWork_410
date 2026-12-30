// subsets | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){vector<int>a={1,2,3};vector<vector<int>>r;vector<int>cur;function<void(int)>f=[&](int i){if(i==a.size()){r.push_back(cur);return;}f(i+1);cur.push_back(a[i]);f(i+1);cur.pop_back();};f(0);for(auto v:r){cout<<"{";for(int x:v)cout<<x;cout<<"} ";}
return 0;}
