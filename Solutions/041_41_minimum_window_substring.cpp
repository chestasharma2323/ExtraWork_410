// inimum window substring | Easy-to-medium C++ DSA
// Runnable example of the core technique.
#include <bits/stdc++.h>
using namespace std;
int main(){string s="ADOBECODEBANC",t="ABC";vector<int>need(128);for(char c:t)need[c]++;int missing=t.size(),l=0,best=1e9,start=0;for(int r=0;r<s.size();r++){if(need[s[r]]-->0)missing--;while(!missing){if(r-l+1<best)best=r-l+1,start=l;if(++need[s[l++]]>0)missing++;}}cout<<(best==1e9?"":s.substr(start,best));
return 0;}
