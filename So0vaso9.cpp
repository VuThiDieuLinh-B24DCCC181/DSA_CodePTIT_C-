#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n; cin >> n;
        queue<string> X;
        X.push("9");
        while(X.size()) {
            string s = X.front();
            X.pop();
            if (stoll(s)%n == 0) {
                cout << s << "\n";
                break;
            }
            X.push(s+"0");
            X.push(s+"9");
        }
    }
}