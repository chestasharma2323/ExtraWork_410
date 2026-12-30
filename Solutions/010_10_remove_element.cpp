// 10 remove element | Easy-to-medium DSA practice
// Demonstrates a core algorithmic pattern with a runnable sample.
#include <bits/stdc++.h>
using namespace std;
int main(){
    vector<int> a={3,2,2,3}; int val=3; a.erase(remove(a.begin(),a.end(),val),a.end()); cout<<a.size()<<"\n";
    return 0;
}
