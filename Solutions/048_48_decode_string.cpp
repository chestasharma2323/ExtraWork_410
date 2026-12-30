// decode string | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){string s="3[a2[c]]";stack<int>nums;stack<string>parts;string cur="";int k=0;for(char c:s){if(isdigit(c))k=k*10+c-'0';else if(c=='['){nums.push(k);parts.push(cur);k=0;cur="";}else if(c==']'){string t=cur;cur=parts.top();parts.pop();cur+=string(nums.top(),t);nums.pop();}else cur+=c;}cout<<cur;
return 0;}
