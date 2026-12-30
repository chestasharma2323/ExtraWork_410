// roup anagrams | Easy-to-medium C++ DSA
// Runnable example of the core technique.
#include <bits/stdc++.h>
using namespace std;
int main(){vector<string>a={"eat","tea","tan","ate","nat","bat"};map<string,vector<string>>g;for(auto s:a){string k=s;sort(k.begin(),k.end());g[k].push_back(s);}for(auto &p:g){for(auto s:p.second)cout<<s<<" ";cout<<"\n";}
return 0;}
