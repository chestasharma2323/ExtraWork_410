// median two sorted arrays | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){vector<int>a={1,3},b={2};vector<int>c=a;c.insert(c.end(),b.begin(),b.end());sort(c.begin(),c.end());int n=c.size();cout<<(c[n/2- (n%2==0)] + c[n/2])/2.0;
return 0;}
