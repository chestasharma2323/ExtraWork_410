// implement trie prefix | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){struct Trie{struct N{N*ch[26]{};bool end=0;};N*r=new N;void add(string s){N*p=r;for(char c:s){int i=c-'a';if(!p->ch[i])p->ch[i]=new N;p=p->ch[i];}p->end=1;}bool pref(string s){N*p=r;for(char c:s){p=p->ch[c-'a'];if(!p)return 0;}return 1;}}t;t.add("apple");cout<<boolalpha<<t.pref("app");
return 0;}
