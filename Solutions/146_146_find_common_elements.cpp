// find common elements | Easy-to-medium C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){vector<int>a={1,2,2,3,4},b={2,2,4,6};set<int>s(a.begin(),a.end());for(int x:b)if(s.count(x))cout<<x<<" ";
return 0;}
