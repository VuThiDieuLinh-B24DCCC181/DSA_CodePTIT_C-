#include <bits/stdc++.h>
using namespace std;
int k;

string chuyenK(int n) {
    string res ="";
    while(n) {
        res = to_string(n%k) + res;
        n/=k;
    }
    return res;
}

int chuyen10(string s) {
    int res = 0;
    for(int i=0;i<s.length();i++) {
        res = res*k + s[i] - '0';
    }
    return res;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        cin >> k;
        string a,b;cin >> a >> b;

        int x = chuyen10(a);
        int y = chuyen10(b);
        int res = x+y;
        cout << chuyenK(res) << "\n";
    }
}