// 18 sqrtx | Easy-to-medium DSA practice
// Demonstrates a core algorithmic pattern with a runnable sample.
#include <bits/stdc++.h>
using namespace std;
int main(){
    int x=27,l=0,r=x;while(l<=r){int m=l+(r-l)/2;if(1LL*m*m<=x)l=m+1;else r=m-1;}cout<<r<<"\n";
    return 0;
}
