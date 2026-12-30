// k closest points | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){vector<pair<int,int>>p={{1,3},{-2,2},{5,8}};int k=2;sort(p.begin(),p.end(),[](auto a,auto b){return a.first*a.first+a.second*a.second<b.first*b.first+b.second*b.second;});for(int i=0;i<k;i++)cout<<p[i].first<<","<<p[i].second<<" ";
return 0;}
