// next greater element | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){vector<int>a={4,5,2,25};stack<int>s;vector<int>ans(a.size(),-1);for(int i=0;i<a.size();i++){while(!s.empty()&&a[i]>a[s.top()]){ans[s.top()]=a[i];s.pop();}s.push(i);}for(int x:ans)cout<<x<<" ";
return 0;}
