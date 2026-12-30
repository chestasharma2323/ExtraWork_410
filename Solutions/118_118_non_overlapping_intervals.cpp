// non overlapping intervals | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){vector<pair<int,int>>a={{1,2},{2,3},{3,4},{1,3}};sort(a.begin(),a.end(),[](auto x,auto y){return x.second<y.second;});int end=-1,ans=0;for(auto x:a)if(x.first>=end)end=x.second,ans++;cout<<a.size()-ans;
return 0;}
