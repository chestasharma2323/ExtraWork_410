// 14 single number | Easy-to-medium DSA practice
// Demonstrates a core algorithmic pattern with a runnable sample.
#include <bits/stdc++.h>
using namespace std;
int main(){
    vector<int> a={4,1,2,1,2}; int ans=0; for(int x:a)ans^=x; cout<<ans<<"\n";
    return 0;
}
