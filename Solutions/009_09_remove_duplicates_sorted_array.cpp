// 09 remove duplicates sorted array | Easy-to-medium DSA practice
// Demonstrates a core algorithmic pattern with a runnable sample.
#include <bits/stdc++.h>
using namespace std;
int main(){
    vector<int> a={1,1,2,2,3}; auto it=unique(a.begin(),a.end()); a.erase(it,a.end()); for(int x:a)cout<<x<<" "; cout<<"\n";
    return 0;
}
