// subarray sum k | Easy-to-medium C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){vector<int>a={1,1,1};int k=2,ans=0,sum=0;unordered_map<int,int>f{{0,1}};for(int x:a){sum+=x;ans+=f[sum-k];f[sum]++;}cout<<ans;
return 0;}
