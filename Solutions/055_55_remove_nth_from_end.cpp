// remove nth from end | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){struct Node{int v;Node*n;};Node e{5,nullptr},d{4,&e},c{3,&d},b{2,&c},a{1,&b};Node dummy{0,&a},*fast=&dummy,*slow=&dummy;for(int i=0;i<2;i++)fast=fast->n;while(fast->n){fast=fast->n;slow=slow->n;}slow->n=slow->n->n;for(Node*p=dummy.n;p;p=p->n)cout<<p->v<<" ";
return 0;}
