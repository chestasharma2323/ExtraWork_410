// everse words string | Easy-to-medium C++ DSA
// Runnable example of the core technique.
#include <bits/stdc++.h>
using namespace std;
int main(){string s="the sky is blue";stringstream ss(s);vector<string>w;string x;while(ss>>x)w.push_back(x);reverse(w.begin(),w.end());for(auto z:w)cout<<z<<" ";
return 0;}
