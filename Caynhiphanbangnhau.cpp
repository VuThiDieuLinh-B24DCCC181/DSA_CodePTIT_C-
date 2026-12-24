#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n; cin >> n;
        cin.ignore();
        string s1; getline(cin,s1);

        int m; cin >> m;
        cin.ignore();
        string s2; getline(cin,s2);
        if(s1!=s2) cout << "0\n";
        else cout << "1\n";
    }
}