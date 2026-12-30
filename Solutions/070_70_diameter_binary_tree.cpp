// diameter binary tree | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){struct N{int v;N*l,*r;};N c{3,0,0},b{2,0,0},a{1,&b,&c};int ans=0;function<int(N*)>h=[&](N*x){if(!x)return 0;int l=h(x->l),r=h(x->r);ans=max(ans,l+r);return 1+max(l,r);};h(&a);cout<<ans;
return 0;}
