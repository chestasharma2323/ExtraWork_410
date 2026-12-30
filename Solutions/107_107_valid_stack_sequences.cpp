// valid stack sequences | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){vector<int>p={1,2,3},q={2,1,3};stack<int>s;int j=0;for(int x:p){s.push(x);while(!s.empty()&&s.top()==q[j])s.pop(),j++;}cout<<boolalpha<<s.empty();
return 0;}
