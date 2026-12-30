// irst unique character | Easy-to-medium C++ DSA
// Runnable example of the core technique.
#include <bits/stdc++.h>
using namespace std;
int main(){string s="leetcode";vector<int>f(256);for(char c:s)f[c]++;for(int i=0;i<s.size();i++)if(f[s[i]]==1){cout<<i;return 0;}cout<<-1;
return 0;}
