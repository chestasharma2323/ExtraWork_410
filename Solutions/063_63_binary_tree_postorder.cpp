// binary tree postorder | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){struct N{int v;N*l,*r;};N c{3,0,0},b{2,0,0},a{1,&b,&c};function<void(N*)>f=[&](N*x){if(!x)return;f(x->l);f(x->r);cout<<x->v<<" ";};f(&a);
return 0;}
