// level order traversal | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){struct N{int v;N*l,*r;};N c{3,0,0},b{2,0,0},a{1,&b,&c};queue<N*>q;q.push(&a);while(!q.empty()){auto x=q.front();q.pop();cout<<x->v<<" ";if(x->l)q.push(x->l);if(x->r)q.push(x->r);}
return 0;}
