// 20 fibonacci number | Easy-to-medium DSA practice
// Demonstrates a core algorithmic pattern with a runnable sample.
#include <bits/stdc++.h>
using namespace std;
int main(){
    int n=10,a=0,b=1;for(int i=0;i<n;i++){int c=a+b;a=b;b=c;}cout<<a<<"\n";
    return 0;
}
