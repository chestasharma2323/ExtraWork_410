// queue using stacks | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){stack<int>in,out;for(int x:{1,2,3})in.push(x);while(!in.empty())out.push(in.top()),in.pop();cout<<out.top();
return 0;}
