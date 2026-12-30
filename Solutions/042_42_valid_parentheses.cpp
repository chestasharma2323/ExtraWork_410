// valid parentheses | C++ DSA
#include <bits/stdc++.h>
using namespace std;
int main(){string s="()[]{}";stack<char>st;bool ok=1;for(char c:s){if(c=='('||c=='['||c=='{')st.push(c);else{if(st.empty()){ok=0;break;}char t=st.top();st.pop();if((c==')'&&t!='(')||(c==']'&&t!='[')||(c=='}'&&t!='{'))ok=0;}}cout<<boolalpha<<(ok&&st.empty());
return 0;}
