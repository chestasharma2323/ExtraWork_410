// generate parentheses | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){int n=3;vector<string>out;function<void(string,int,int)>go=[&](string s,int o,int c){if(s.size()==2*n){out.push_back(s);return;}if(o<n)go(s+"(",o+1,c);if(c<o)go(s+")",o,c+1);};go("",0,0);for(auto s:out)cout<<s<<" ";
return 0;}
