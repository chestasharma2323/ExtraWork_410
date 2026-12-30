// insertion sort | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){vector<int>a={5,2,4,6,1,3};for(int i=1;i<a.size();i++){int x=a[i],j=i-1;while(j>=0&&a[j]>x)a[j+1]=a[j],j--;a[j+1]=x;}for(int x:a)cout<<x<<" ";
return 0;}
