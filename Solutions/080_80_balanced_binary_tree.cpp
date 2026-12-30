// balanced binary tree | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){struct N{int v;N*l,*r;};N c{3,0,0},b{2,0,0},a{1,&b,&c};function<int(N*)>h=[&](N*x){if(!x)return 0;int l=h(x->l),r=h(x->r);if(l==-1||r==-1||abs(l-r)>1)return -1;return 1+max(l,r);};cout<<boolalpha<<(h(&a)!=-1);
return 0;}
