// 17 add binary | Easy-to-medium DSA practice
// Demonstrates a core algorithmic pattern with a runnable sample.
#include <bits/stdc++.h>
using namespace std;
int main(){
    string a="1010",b="1011",r;int i=a.size()-1,j=b.size()-1,c=0;while(i>=0||j>=0||c){int s=c+(i>=0?a[i--]-'0':0)+(j>=0?b[j--]-'0':0);r.push_back('0'+s%2);c=s/2;}reverse(r.begin(),r.end());cout<<r<<"\n";
    return 0;
}
