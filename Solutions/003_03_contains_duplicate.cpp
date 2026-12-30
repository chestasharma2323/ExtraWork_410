// 03 contains duplicate | Easy-to-medium DSA practice
// Demonstrates a core algorithmic pattern with a runnable sample.
#include <bits/stdc++.h>
using namespace std;
int main(){
    vector<int> a={1,2,3,1}; unordered_set<int>s; bool dup=false; for(int x:a) if(!s.insert(x).second) dup=true; cout<<boolalpha<<dup<<"\n";
    return 0;
}
