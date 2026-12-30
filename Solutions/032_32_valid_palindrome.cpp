// alid palindrome | Easy-to-medium C++ DSA
// Runnable example of the core technique.
#include <bits/stdc++.h>
using namespace std;
int main(){string s="A man, a plan, a canal: Panama";string t;for(char c:s)if(isalnum(c))t+=tolower(c);string r=t;reverse(r.begin(),r.end());cout<<boolalpha<<(t==r);
return 0;}
