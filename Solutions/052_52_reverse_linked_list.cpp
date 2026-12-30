// reverse linked list | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){struct Node{int v;Node*n;};Node c{3,nullptr},b{2,&c},a{1,&b};Node*prev=nullptr,*cur=&a;while(cur){Node*n=cur->n;cur->n=prev;prev=cur;cur=n;}for(Node*p=prev;p;p=p->n)cout<<p->v<<" ";
return 0;}
