// ouse robber ii | Easy-to-medium C++ DSA
// Runnable example of the core technique.
#include <bits/stdc++.h>
using namespace std;
int main(){vector<int>a={2,3,2};int x=0,y=0;for(int i=0;i+1<a.size();i++){int t=max(y,x+a[i]);y=x;x=t;}int p=x;x=y=0;for(int i=1;i<a.size();i++){int t=max(y,x+a[i]);y=x;x=t;}cout<<max(p,x);
return 0;}
