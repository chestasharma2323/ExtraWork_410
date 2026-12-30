// sorted array to bst | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){vector<int>a={-10,-3,0,5,9};function<int(int,int)>build=[&](int l,int r){if(l>r)return -1;int m=(l+r)/2;return a[m];};cout<<build(0,a.size()-1);
return 0;}
