// palindrome partitioning | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){string s="aab";vector<string>cur;function<bool(int,int)>pal=[&](int l,int r){while(l<r)if(s[l++]!=s[r--])return false;return true;};function<void(int)>f=[&](int i){if(i==s.size()){for(auto x:cur)cout<<x<<"|";cout<<"\n";return;}for(int j=i;j<s.size();j++)if(pal(i,j)){cur.push_back(s.substr(i,j-i+1));f(j+1);cur.pop_back();}};f(0);
return 0;}
