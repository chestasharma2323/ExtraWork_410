// remove adjacent duplicates | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){string s="abbaca";string r;for(char c:s){if(!r.empty()&&r.back()==c)r.pop_back();else r+=c;}cout<<r;
return 0;}
