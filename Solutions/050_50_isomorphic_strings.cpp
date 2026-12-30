// isomorphic strings | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){string a="egg",b="add";int x[256]={},y[256]={};bool ok=1;for(int i=0;i<a.size();i++){if(x[a[i]]!=y[b[i]])ok=0;x[a[i]]=y[b[i]]=i+1;}cout<<boolalpha<<ok;
return 0;}
