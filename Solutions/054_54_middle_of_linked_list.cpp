// middle of linked list | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){struct Node{int v;Node*n;};Node c{3,nullptr},b{2,&c},a{1,&b};Node*s=&a,*f=&a;while(f&&f->n){s=s->n;f=f->n->n;}cout<<s->v;
return 0;}
