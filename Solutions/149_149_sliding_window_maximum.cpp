// sliding window maximum | Easy-to-medium C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){vector<int>a={1,3,-1,-3,5,3,6,7};int k=3;deque<int>q;for(int i=0;i<a.size();i++){while(!q.empty()&&q.front()<=i-k)q.pop_front();while(!q.empty()&&a[q.back()]<=a[i])q.pop_back();q.push_back(i);if(i>=k-1)cout<<a[q.front()]<<" ";}
return 0;}
