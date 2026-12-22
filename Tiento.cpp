#include <bits/stdc++.h>
using namespace std;

long long Tinh(long long a,long long b, char c) {
    if(c == '+') return a+b;
    if(c == '-') return a-b;
    if(c == '/') return a/b;
    if(c == '*') return a*b;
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
        for(int i = M.size()-1;i>=0;i--) {
            if(M[i] == "+" || M[i] == "-" || M[i] == "*" || M[i] == "/") {
                long long a = X.top(); X.pop();
                long long b = X.top(); X.pop();
                X.push(Tinh(a,b,M[i][0])); // M[i][0] = lấy phần tử đầu (char) của string thứ i trong M
            } else X.push(stoll(M[i]));
        }

        cout << X.top() << "\n";
    }
}