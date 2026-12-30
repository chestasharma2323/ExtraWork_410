// bubble sort | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){vector<int>a={5,1,4,2,8};for(int i=0;i<a.size();i++)for(int j=0;j+1<a.size()-i;j++)if(a[j]>a[j+1])swap(a[j],a[j+1]);for(int x:a)cout<<x<<" ";
return 0;}
