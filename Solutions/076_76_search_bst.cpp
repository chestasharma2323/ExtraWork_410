// search bst | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){struct N{int v;N*l,*r;};N c{7,0,0},b{3,0,0},a{5,&b,&c};int k=7;N*x=&a;while(x&&x->v!=k)x=k<x->v?x->l:x->r;cout<<(x?x->v:-1);
return 0;}
