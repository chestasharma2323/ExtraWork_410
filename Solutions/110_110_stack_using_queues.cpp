// stack using queues | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){queue<int>q;for(int x:{1,2,3}){q.push(x);for(int i=0;i+1<q.size();i++)q.push(q.front()),q.pop();}cout<<q.front();
return 0;}
