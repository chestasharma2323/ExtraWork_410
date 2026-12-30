// 13 find duplicate number | Easy-to-medium DSA practice
// Demonstrates a core algorithmic pattern with a runnable sample.
#include <bits/stdc++.h>
using namespace std;
int main(){
    vector<int> a={1,3,4,2,2}; int slow=a[0],fast=a[0]; do{slow=a[slow];fast=a[a[fast]];}while(slow!=fast); slow=a[0]; while(slow!=fast){slow=a[slow];fast=a[fast];} cout<<slow<<"\n";
    return 0;
}
