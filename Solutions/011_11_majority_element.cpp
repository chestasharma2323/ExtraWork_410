// 11 majority element | Easy-to-medium DSA practice
// Demonstrates a core algorithmic pattern with a runnable sample.
#include <bits/stdc++.h>
using namespace std;
int main(){
    vector<int> a={2,2,1,1,1,2,2}; int cand=0,count=0; for(int x:a){if(count==0)cand=x; count+=(x==cand?1:-1);} cout<<cand<<"\n";
    return 0;
}
