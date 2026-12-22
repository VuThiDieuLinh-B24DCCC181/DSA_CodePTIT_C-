#include <bits/stdc++.h>
using namespace std;

int xxx(char c) {
    if(c=='+' || c=='-') return 1;
    if(c=='*' || c=='/') return 2;
    if(c=='^' || c=='%') return 3;
    return 0;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        stack<char> S;
        string s; cin >> s;
        for(auto c: s) {
            if((c >= 'A' && c<= 'Z') || (c >= 'a' && c<= 'z')) cout << c;
            else if (c == '(') S.push(c);
            else if(c == ')') {
                while( !S.empty() && S.top() != '(') {
                    cout << S.top();
                    S.pop();
                }
                S.pop();
            } else {
                while(!S.empty() && xxx(S.top())  >= xxx(c)) {
                    cout << S.top();
                    S.pop();
                }
                S.push(c);
            }
        }

        while(!S.empty()) {
            if (S.top() == '(') S.pop();
            else {
                cout << S.top();
                S.pop();
            }
        }
        cout << "\n";
    }
}