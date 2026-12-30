// 21 climbing stairs | Easy-to-medium DSA practice
// Demonstrates a core algorithmic pattern with a runnable sample.
#include <bits/stdc++.h>
using namespace std;
int main(){
    int n=5,a=1,b=1;for(int i=2;i<=n;i++){int c=a+b;a=b;b=c;}cout<<b<<"\n";
    return 0;
}
