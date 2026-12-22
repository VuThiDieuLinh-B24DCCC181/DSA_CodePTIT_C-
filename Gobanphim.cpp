#include <bits/stdc++.h>
using namespace std;

int main() {
    string s; cin >> s;
    stack<char> X,Y;
    for(auto c:s) {
        if(c == '<') {
            if(X.size()) {
                Y.push(X.top());
                X.pop();
            }
        } else if(c == '>') {
            if(Y.size()) {
                X.push(Y.top());
                Y.pop();
            }
        } else if (c == '-') {
            if(X.size()) X.pop();
        } else X.push(c);
    }
    while(X.size()) {
        Y.push(X.top());
        X.pop();
    }
    while(Y.size()) {
        cout << Y.top();
        Y.pop();
    }
}