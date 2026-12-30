// evaluate reverse polish notation | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){vector<string>t={"2","1","+","3","*"};stack<int>s;for(auto x:t){if(x=="+"||x=="-"||x=="*"||x=="/"){int b=s.top();s.pop();int a=s.top();s.pop();if(x=="+")s.push(a+b);if(x=="-")s.push(a-b);if(x=="*")s.push(a*b);if(x=="/")s.push(a/b);}else s.push(stoi(x));}cout<<s.top();
return 0;}
