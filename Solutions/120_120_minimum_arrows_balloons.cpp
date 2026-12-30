// minimum arrows balloons | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){vector<pair<int,int>>a={{10,16},{2,8},{1,6},{7,12}};sort(a.begin(),a.end(),[](auto x,auto y){return x.second<y.second;});int arrows=0,end=INT_MIN;for(auto x:a)if(x.first>end)arrows++,end=x.second;cout<<arrows;
return 0;}
