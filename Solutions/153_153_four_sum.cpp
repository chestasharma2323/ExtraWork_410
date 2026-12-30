// four sum | Easy-to-medium C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){vector<int>a={1,0,-1,0,-2,2};sort(a.begin(),a.end());long long t=0;for(int i=0;i<a.size();i++)for(int j=i+1;j<a.size();j++){int l=j+1,r=a.size()-1;while(l<r){long long s=(long long)a[i]+a[j]+a[l]+a[r];if(s==t){cout<<a[i]<<","<<a[j]<<","<<a[l]<<","<<a[r]<<"\n";l++;r--;}else if(s<t)l++;else r--;}}
return 0;}
