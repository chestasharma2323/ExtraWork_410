// symmetric tree | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){struct N{int v;N*l,*r;};N c{3,0,0},b{2,0,0},a{1,&b,&c};function<bool(N*,N*)>sym=[&](N*x,N*y){if(!x||!y)return x==y;return x->v==y->v&&sym(x->l,y->r)&&sym(x->r,y->l);};cout<<boolalpha<<sym(a.l,a.r);
return 0;}
