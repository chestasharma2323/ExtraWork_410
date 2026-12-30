// merge two sorted lists | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){struct Node{int v;Node*n;};Node c{4,nullptr},b{2,&c},a{1,&b},z{3,nullptr},y{5,nullptr},x{2,&y};Node*d=&a,*e=&z,*head=nullptr,**tail=&head;while(d&&e){if(d->v<e->v){*tail=d;d=d->n;}else{*tail=e;e=e->n;}tail=&((*tail)->n);}*tail=d?d:e;for(Node*p=head;p;p=p->n)cout<<p->v<<" ";
return 0;}
