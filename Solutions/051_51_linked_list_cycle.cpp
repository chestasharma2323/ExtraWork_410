// linked list cycle | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){struct Node{int v;Node*n;};Node a{1,nullptr},b{2,nullptr},c{3,nullptr};a.n=&b;b.n=&c;c.n=&b;Node*s=&a,*f=&a;do{if(!f||!f->n)break;s=s->n;f=f->n->n;}while(s!=f);cout<<boolalpha<<(f&&s==f);
return 0;}
