#include <bits/stdc++.h>
using namespace std;

int tinh(int a,int b, char c) {
    if(c == '+') return a+b;
    if(c == '-') return a-b;
    if(c == '*') return a*b;
    if(c == '/') return a/b;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        string s; cin >> s;
        stack<int> X;
        for(auto c: s) {
            if (c>='0'&& c<='9') X.push(c - '0'); // c-'0' = đổi char thành int. VD c= '6' -> c -'0' = 6
            else {
                int b = X.top(); X.pop();
                int a = X.top(); X.pop();
                X.push(tinh(a,b,c));
            }
        }

        cout << X.top() << "\n";
    }
}