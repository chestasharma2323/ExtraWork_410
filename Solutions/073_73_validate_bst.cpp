// validate bst | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){struct N{int v;N*l,*r;};N c{7,0,0},b{3,0,0},a{5,&b,&c};function<bool(N*,long long,long long)>f=[&](N*x,long long lo,long long hi){if(!x)return true;if(x->v<=lo||x->v>=hi)return false;return f(x->l,lo,x->v)&&f(x->r,x->v,hi);};cout<<boolalpha<<f(&a,LLONG_MIN,LLONG_MAX);
return 0;}
