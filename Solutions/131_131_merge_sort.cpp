// merge sort | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){vector<int>a={5,2,4,1,3};function<void(int,int)>ms=[&](int l,int r){if(r-l<=1)return;int m=(l+r)/2;ms(l,m);ms(m,r);vector<int>t;int i=l,j=m;while(i<m&&j<r)t.push_back(a[i]<a[j]?a[i++]:a[j++]);while(i<m)t.push_back(a[i++]);while(j<r)t.push_back(a[j++]);copy(t.begin(),t.end(),a.begin()+l);};ms(0,a.size());for(int x:a)cout<<x<<" ";
return 0;}
