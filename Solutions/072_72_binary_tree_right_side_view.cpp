// binary tree right side view | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){struct N{int v;N*l,*r;};N c{3,0,0},b{2,0,0},a{1,&b,&c};queue<N*>q;q.push(&a);while(!q.empty()){int n=q.size(),last=0;while(n--){auto x=q.front();q.pop();last=x->v;if(x->l)q.push(x->l);if(x->r)q.push(x->r);}cout<<last<<" ";}
return 0;}
