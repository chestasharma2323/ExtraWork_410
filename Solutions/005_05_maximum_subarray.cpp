// 05 maximum subarray | Easy-to-medium DSA practice
// Demonstrates a core algorithmic pattern with a runnable sample.
#include <bits/stdc++.h>
using namespace std;
int main(){
    vector<int> a={-2,1,-3,4,-1,2,1,-5,4}; int cur=a[0],ans=a[0]; for(int i=1;i<(int)a.size();i++){cur=max(a[i],cur+a[i]);ans=max(ans,cur);} cout<<ans<<"\n";
    return 0;
}
