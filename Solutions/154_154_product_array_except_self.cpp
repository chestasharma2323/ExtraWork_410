// product array except self | Easy-to-medium C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){vector<int>a={1,2,3,4};vector<int>p(a.size(),1),q(a.size(),1);for(int i=1;i<a.size();i++)p[i]=p[i-1]*a[i-1];for(int i=a.size()-2;i>=0;i--)q[i]=q[i+1]*a[i+1];for(int i=0;i<a.size();i++)cout<<p[i]*q[i]<<" ";
return 0;}
