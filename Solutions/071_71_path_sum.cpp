// path sum | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){struct N{int v;N*l,*r;};N c{3,0,0},b{2,0,0},a{1,&b,&c};function<bool(N*,int)>f=[&](N*x,int s){if(!x)return false;s-=x->v;if(!x->l&&!x->r)return s==0;return f(x->l,s)||f(x->r,s);};cout<<boolalpha<<f(&a,3);
return 0;}
