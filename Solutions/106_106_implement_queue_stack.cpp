// implement queue stack | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){queue<int>q;stack<int>s;for(int x:{1,2,3})q.push(x);while(!q.empty()){s.push(q.front());q.pop();}while(!s.empty()){cout<<s.top()<<" ";s.pop();}
return 0;}
