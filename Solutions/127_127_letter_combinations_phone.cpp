// letter combinations phone | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){vector<string>m={"abc","def","ghi","jkl","mno","pqrs","tuv","wxyz"};string digits="23",cur;function<void(int)>f=[&](int i){if(i==digits.size()){cout<<cur<<" ";return;}for(char c:m[digits[i]-'2'])cur+=c,f(i+1),cur.pop_back();};f(0);
return 0;}
