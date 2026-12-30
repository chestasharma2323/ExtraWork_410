// artition equal subset sum | Easy-to-medium C++ DSA
// Runnable example of the core technique.
#include <bits/stdc++.h>
using namespace std;
int main(){vector<int>a={1,5,11,5};int sum=accumulate(a.begin(),a.end(),0);if(sum%2){cout<<false;return 0;}vector<bool>d(sum/2+1);d[0]=1;for(int x:a)for(int j=sum/2;j>=x;j--)d[j]=d[j]||d[j-x];cout<<boolalpha<<d[sum/2];
return 0;}
