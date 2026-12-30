// 15 intersection arrays | Easy-to-medium DSA practice
// Demonstrates a core algorithmic pattern with a runnable sample.
#include <bits/stdc++.h>
using namespace std;
int main(){
    vector<int>a={1,2,2,1},b={2,2}; unordered_map<int,int> f;for(int x:a)f[x]++;for(int x:b)if(f[x]>0){cout<<x<<" ";f[x]--;}cout<<"\n";
    return 0;
}
