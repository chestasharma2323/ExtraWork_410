// binary tree inorder | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){struct Node{int v;Node*l,*r;};Node a{1,nullptr,nullptr},b{2,nullptr,nullptr},c{3,nullptr,nullptr};a.l=&b;a.r=&c;function<void(Node*)>in=[&](Node*x){if(!x)return;in(x->l);cout<<x->v<<" ";in(x->r);};in(&a);
return 0;}
