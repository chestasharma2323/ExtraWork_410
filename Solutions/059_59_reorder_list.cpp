// reorder list | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){struct Node{int v;Node*n;};Node d{4,nullptr},c{3,&d},b{2,&c},a{1,&b};vector<Node*>v;for(Node*p=&a;p;p=p->n)v.push_back(p);int i=0,j=v.size()-1;while(i<j){v[i++]->n=v[j];if(i==j)break;v[j--]->n=v[i];}v[i]->n=nullptr;for(Node*p=&a;p;p=p->n)cout<<p->v<<" ";
return 0;}
