// palindrome linked list | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){struct Node{int v;Node*n;};Node c{1,nullptr},b{2,&c},a{1,&b};Node*l=&a,*r=&a;vector<int>x;for(Node*p=l;p;p=p->n)x.push_back(p->v);reverse(x.begin(),x.end());int i=0;bool ok=1;for(Node*p=l;p;p=p->n)if(p->v!=x[i++])ok=0;cout<<boolalpha<<ok;
return 0;}
