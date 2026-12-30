// minimum depth tree | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){struct N{int v;N*l,*r;};N c{3,0,0},b{2,0,0},a{1,&b,&c};function<int(N*)>d=[&](N*x){if(!x)return 0;if(!x->l&&!x->r)return 1;int l=d(x->l),r=d(x->r);if(!l)return r+1;if(!r)return l+1;return min(l,r)+1;};cout<<d(&a);
return 0;}
