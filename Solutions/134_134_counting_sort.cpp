// counting sort | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){vector<int>a={4,2,2,8,3,3,1};int mx=*max_element(a.begin(),a.end());vector<int>c(mx+1);for(int x:a)c[x]++;for(int i=0;i<c.size();i++)while(c[i]--)cout<<i<<" ";
return 0;}
