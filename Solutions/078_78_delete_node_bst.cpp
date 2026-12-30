// delete node bst | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){struct N{int v;N*l,*r;};N*del(N*x,int k){if(!x)return x;if(k<x->v)x->l=del(x->l,k);else if(k>x->v)x->r=del(x->r,k);else{if(!x->l)return x->r;if(!x->r)return x->l;N*s=x->r;while(s->l)s=s->l;x->v=s->v;x->r=del(x->r,s->v);}return x;}N c{7,0,0},b{3,0,0},a{5,&b,&c};N*r=del(&a,3);cout<<r->l->v;
return 0;}
