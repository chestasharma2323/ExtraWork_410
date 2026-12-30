// ongest common prefix | Easy-to-medium C++ DSA
// Runnable example of the core technique.
#include <bits/stdc++.h>
using namespace std;
int main(){vector<string>a={"flower","flow","flight"};string p=a[0];for(auto s:a){int i=0;while(i<p.size()&&i<s.size()&&p[i]==s[i])i++;p=p.substr(0,i);}cout<<p;
return 0;}
