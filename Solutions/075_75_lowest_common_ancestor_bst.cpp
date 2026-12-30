// lowest common ancestor bst | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){struct N{int v;N*l,*r;};N c{7,0,0},b{3,0,0},a{5,&b,&c};int p=2,q=7;N*x=&a;while(x){if(p<x->v&&q<x->v)x=x->l;else if(p>x->v&&q>x->v)x=x->r;else break;}cout<<x->v;
return 0;}
