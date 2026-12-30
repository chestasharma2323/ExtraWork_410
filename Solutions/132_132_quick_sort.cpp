// quick sort | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){vector<int>a={5,1,4,2,8};function<void(int,int)>q=[&](int l,int r){if(l>=r)return;int p=a[r],i=l;for(int j=l;j<r;j++)if(a[j]<p)swap(a[i++],a[j]);swap(a[i],a[r]);q(l,i-1);q(i+1,r);};q(0,a.size()-1);for(int x:a)cout<<x<<" ";
return 0;}
