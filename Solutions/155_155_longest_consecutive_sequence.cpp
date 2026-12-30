// longest consecutive sequence | Easy-to-medium C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){vector<int>a={100,4,200,1,3,2};unordered_set<int>s(a.begin(),a.end());int ans=0;for(int x:s)if(!s.count(x-1)){int y=x;while(s.count(y))y++;ans=max(ans,y-x);}cout<<ans;
return 0;}
