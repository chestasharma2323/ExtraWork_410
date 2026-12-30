// daily temperatures | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){vector<int>a={73,74,75,71,69,72,76,73},ans(a.size());stack<int>st;for(int i=0;i<a.size();i++){while(!st.empty()&&a[i]>a[st.top()]){ans[st.top()]=i-st.top();st.pop();}st.push(i);}for(int x:ans)cout<<x<<" ";
return 0;}
