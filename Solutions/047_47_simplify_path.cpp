// simplify path | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){string p="/home//user/../docs/";stringstream ss(p);string x;vector<string>s;while(getline(ss,x,'/')){if(x==""||x==".")continue;if(x==".."){if(!s.empty())s.pop_back();}else s.push_back(x);}string r="/";for(int i=0;i<s.size();i++){if(i)r+="/";r+=s[i];}cout<<r;
return 0;}
