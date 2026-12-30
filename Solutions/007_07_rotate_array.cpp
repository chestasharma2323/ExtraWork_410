// 07 rotate array | Easy-to-medium DSA practice
// Demonstrates a core algorithmic pattern with a runnable sample.
#include <bits/stdc++.h>
using namespace std;
int main(){
    vector<int> a={1,2,3,4,5}; int k=2; k%=a.size(); rotate(a.begin(),a.end()-k,a.end()); for(int x:a)cout<<x<<" "; cout<<"\n";
    return 0;
}
