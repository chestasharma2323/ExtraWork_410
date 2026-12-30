// maximum depth tree | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){struct N{int v;N*l,*r;};N c{3,0,0},b{2,0,0},a{1,&b,&c};function<int(N*)>d=[&](N*x){return x?1+max(d(x->l),d(x->r)):0;};cout<<d(&a);
return 0;}
