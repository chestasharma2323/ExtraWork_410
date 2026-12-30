// add two numbers | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){struct Node{int v;Node*n;};Node*add(Node*a,Node*b){Node d{0,nullptr},*t=&d;int c=0;while(a||b||c){int s=c+(a?a->v:0)+(b?b->v:0);c=s/10;t->n=new Node{s%10,nullptr};t=t->n;if(a)a=a->n;if(b)b=b->n;}return d.n;}int main(){Node b{6,nullptr},a{2,&b};Node y{4,nullptr},x{2,&y};for(Node*p=add(&a,&x);p;p=p->n)cout<<p->v;}
return 0;}
