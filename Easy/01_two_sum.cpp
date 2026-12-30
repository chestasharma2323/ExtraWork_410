// two sum
// Easy | Array + Hash Map
// Time: O(n), Space: O(n)
#include <bits/stdc++.h>
using namespace std;
int main(){
    vector<int> a={2,7,11,15}; int target=9;
    unordered_map<int,int> seen;
    for(int i=0;i<(int)a.size();i++){
        int need=target-a[i];
        if(seen.count(need)){ cout<<seen[need]<<" "<<i<<"\n"; return 0; }
        seen[a[i]]=i;
    }
    cout<<"No pair found\n";
}
