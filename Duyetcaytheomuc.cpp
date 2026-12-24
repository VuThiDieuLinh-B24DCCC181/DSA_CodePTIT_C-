#include <bits/stdc++.h>
using namespace std;

struct node {
    int data;
    node* pLeft;
    node* pRight;

    node(int x) {
        this -> data = x;
        pLeft = pRight = NULL;
    }
};

typedef node* tree;

void addNode(tree& T,int u,int v,char c) {
    if(T == NULL) {
        T = new node(u);
        node* p = new node(v);
        if(c == 'L') T->pLeft = p;
        else T->pRight = p;
    } else {
        if(T->data == u) {
            node* p = new node(v);
            if(c == 'L') T->pLeft = p;
            else T->pRight = p;
        } else {
            if(T->pLeft != NULL) addNode(T->pLeft,u,v,c);
            if(T->pRight != NULL) addNode(T->pRight,u,v,c);
        }
    }
}

void Load(tree T) {
    queue<tree> X;
    X.push(T);

    while(X.size()) {
        tree tmp = X.front();
        X.pop();

        if(tmp->pLeft != NULL) X.push(tmp->pLeft);
        if(tmp->pRight != NULL) X.push(tmp->pRight);

        cout << tmp->data << " ";
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t; cin >> t;
    while(t--) {
        tree T = NULL;
        int n; cin >> n;

        for(int i=0;i<n;i++) {
            int u,v;
            char c;
            cin >> u >> v >> c;
            addNode(T,u,v,c);
        }

        Load(T);
        cout << "\n";
    }
}