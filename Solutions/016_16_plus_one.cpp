// 16 plus one | Easy-to-medium DSA practice
// Demonstrates a core algorithmic pattern with a runnable sample.
#include <bits/stdc++.h>
using namespace std;
int main(){
    vector<int>a={9,9,9}; int i=a.size()-1;while(i>=0&&a[i]==9)a[i--]=0;if(i>=0)a[i]++;else a.insert(a.begin(),1);for(int x:a)cout<<x;cout<<"\n";
    return 0;
}
