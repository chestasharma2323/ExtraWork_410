// permutations | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){vector<int>a={1,2,3};vector<vector<int>>r;do{r.push_back(a);}while(next_permutation(a.begin(),a.end()));for(auto v:r){for(int x:v)cout<<x;cout<<" ";}
return 0;}
