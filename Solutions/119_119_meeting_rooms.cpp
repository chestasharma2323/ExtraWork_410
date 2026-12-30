// meeting rooms | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){vector<pair<int,int>>a={{0,30},{5,10},{15,20}};sort(a.begin(),a.end());int end=0,rooms=0;for(auto x:a){if(x.first<end)rooms++;end=max(end,x.second);}cout<<rooms;
return 0;}
