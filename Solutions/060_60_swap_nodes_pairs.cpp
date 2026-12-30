// swap nodes pairs | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){struct Node{int v;Node*n;};Node d{4,nullptr},c{3,&d},b{2,&c},a{1,&b};Node dummy{0,&a},*p=&dummy;while(p->n&&p->n->n){Node*x=p->n,*y=x->n;x->n=y->n;y->n=x;p->n=y;p=x;}for(Node*x=dummy.n;x;x=x->n)cout<<x->v<<" ";
return 0;}
