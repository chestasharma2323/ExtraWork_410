// sieve primes | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){int n=30;vector<bool>p(n+1,true);p[0]=p[1]=false;for(int i=2;i*i<=n;i++)if(p[i])for(int j=i*i;j<=n;j+=i)p[j]=false;for(int i=2;i<=n;i++)if(p[i])cout<<i<<" ";
return 0;}
