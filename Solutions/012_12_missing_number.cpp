// 12 missing number | Easy-to-medium DSA practice
// Demonstrates a core algorithmic pattern with a runnable sample.
#include <bits/stdc++.h>
using namespace std;
int main(){
    vector<int> a={3,0,1}; int n=a.size(),sum=n*(n+1)/2; for(int x:a)sum-=x; cout<<sum<<"\n";
    return 0;
}
