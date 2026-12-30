// binary tree preorder | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){struct N{int v;N*l,*r;};N c{3,0,0},b{2,0,0},a{1,&b,&c};function<void(N*)>f=[&](N*x){if(!x)return;cout<<x->v<<" ";f(x->l);f(x->r);};f(&a);
return 0;}
