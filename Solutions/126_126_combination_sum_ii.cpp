// combination sum ii | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){vector<int>a={10,1,2,7,6,1,5};sort(a.begin(),a.end());vector<int>c;function<void(int,int)>f=[&](int i,int sum){if(sum==8){for(int x:c)cout<<x;cout<<" ";return;}for(int j=i;j<a.size()&&sum+a[j]<=8;j++){if(j>i&&a[j]==a[j-1])continue;c.push_back(a[j]);f(j+1,sum+a[j]);c.pop_back();}};f(0,0);
return 0;}
