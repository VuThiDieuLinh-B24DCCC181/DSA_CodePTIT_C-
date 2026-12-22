#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        string s; cin >> s;
        stack<int> X;

        X.push(-1);
        int count =0;
        for(int i=0;i<s.length();i++) {
            if(s[i] == '(') X.push(i);
            else{
                X.pop();
                if(!X.empty())  count = max(count,i-X.top());
                else X.push(i);
            }
        }
        cout << count << "\n";
    }
}