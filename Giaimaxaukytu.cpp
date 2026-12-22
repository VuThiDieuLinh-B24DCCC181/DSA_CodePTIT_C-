#include <bits/stdc++.h>
using namespace std;

string Giaima(string s) {
    stack<char> X;
    for(auto c : s) {
        if(c!= ']') X.push(c);
        else {
            string tmp;
            while(X.size() && X.top()!= '[') {
                tmp = X.top() + tmp;
                X.pop();
            }
            X.pop();

            string number;
            while(X.size() && isdigit(X.top())) {
                number = X.top() + number;
                X.pop();
            }            

            int num =1;
            if(number.size()) num = stoi(number);

            string x ="";
            for(int i=0;i<num;i++) x += tmp;
            for(int i=0;i<x.length();i++)X.push(x[i]);
        }
    }

    string res ="";
    while(X.size()) {
        res = X.top() + res;
        X.pop();
    }
    return res;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        string s; cin >> s;
        cout << Giaima(s) << "\n";
    }
}