// ouse robber | Easy-to-medium C++ DSA
// Runnable example of the core technique.
#include <bits/stdc++.h>
using namespace std;
int main(){vector<int>a={2,7,9,3,1};int take=0,skip=0;for(int x:a){int t=skip+x;skip=max(skip,take);take=t;}cout<<max(take,skip);
return 0;}
