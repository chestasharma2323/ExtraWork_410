// same tree | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){struct N{int v;N*l,*r;};N c{3,0,0},b{2,0,0},a{1,&b,&c},d{3,0,0},e{2,0,0},f{1,&e,&d};function<bool(N*,N*)>same=[&](N*x,N*y){if(!x||!y)return x==y;return x->v==y->v&&same(x->l,y->l)&&same(x->r,y->r);};cout<<boolalpha<<same(&a,&f);
return 0;}
