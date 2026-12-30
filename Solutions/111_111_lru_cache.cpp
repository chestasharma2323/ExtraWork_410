// lru cache | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){list<pair<int,int>>l;unordered_map<int,list<pair<int,int>>::iterator>mp;int cap=2;auto put=[&](int k,int v){if(mp.count(k))l.erase(mp[k]);else if(l.size()==cap){mp.erase(l.back().first);l.pop_back();}l.push_front({k,v});mp[k]=l.begin();};put(1,10);put(2,20);put(1,15);cout<<l.front().second;
return 0;}
