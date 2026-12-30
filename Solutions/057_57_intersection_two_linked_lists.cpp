// intersection two linked lists | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){struct Node{int v;Node*n;};Node shared{8,nullptr};Node a2{4,&shared},a1{1,&a2},b2{5,&shared},b1{2,&b2};Node*p=&a1,*q=&b1;while(p!=q){p=p?p->n:&b1;q=q?q->n:&a1;}cout<<p->v;
return 0;}
