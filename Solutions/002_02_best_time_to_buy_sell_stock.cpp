// 02 best time to buy sell stock | Easy-to-medium DSA practice
// Demonstrates a core algorithmic pattern with a runnable sample.
#include <bits/stdc++.h>
using namespace std;
int main(){
    vector<int> a={7,1,5,3,6,4}; int best=0, low=a[0]; for(int x:a){best=max(best,x-low);low=min(low,x);} cout<<best<<"\n";
    return 0;
}
