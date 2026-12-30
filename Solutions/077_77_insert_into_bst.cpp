// insert into bst | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){struct N{int v;N*l,*r;};N*ins(N*x,int v){if(!x)return new N{v,0,0};if(v<x->v)x->l=ins(x->l,v);else x->r=ins(x->r,v);return x;}N c{7,0,0},b{3,0,0},a{5,&b,&c};ins(&a,4);cout<<a.l->r->v;
return 0;}
