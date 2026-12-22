#include <bits/stdc++.h>
using namespace std;

long long Tinh(long long a, long long b, char c) {
    if(c == '+') return a+b;
    if(c == '-') return a-b;
    if(c == '*') return a*b;
    if(c == '/') return a/b;
    return 0;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n; cin >> n;
        vector<string> M(n);
        stack<long long> X;

        for(int i=0;i<n;i++) cin >> M[i];
        for(auto c:M) {
            if(c == "+" ||c == "-" ||c == "*" ||c == "/") {
                long long b = X.top(); X.pop();
                long long a = X.top(); X.pop();

                X.push(Tinh(a,b,c[0]));
            } else X.push(stoll(c));
        }

        cout << X.top() << "\n";
    }
}