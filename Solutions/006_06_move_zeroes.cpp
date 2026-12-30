// 06 move zeroes | Easy-to-medium DSA practice
// Demonstrates a core algorithmic pattern with a runnable sample.
#include <bits/stdc++.h>
using namespace std;
int main(){
    vector<int> a={0,1,0,3,12}; int k=0; for(int x:a)if(x!=0)a[k++]=x; while(k<(int)a.size())a[k++]=0; for(int x:a)cout<<x<<" "; cout<<"\n";
    return 0;
}
