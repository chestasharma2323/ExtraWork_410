// alid anagram | Easy-to-medium C++ DSA
// Runnable example of the core technique.
#include <bits/stdc++.h>
using namespace std;
int main(){string a="anagram",b="nagaram";sort(a.begin(),a.end());sort(b.begin(),b.end());cout<<boolalpha<<(a==b);
return 0;}
