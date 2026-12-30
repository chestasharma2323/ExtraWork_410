// 19 powx n | Easy-to-medium DSA practice
// Demonstrates a core algorithmic pattern with a runnable sample.
#include <bits/stdc++.h>
using namespace std;
int main(){
    double x=2;int n=10;double ans=1;long long p=abs(n);while(p){if(p&1)ans*=x;x*=x;p>>=1;}if(n<0)ans=1/ans;cout<<ans<<"\n";
    return 0;
}
