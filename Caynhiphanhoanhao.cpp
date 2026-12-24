#include <bits/stdc++.h>
using namespace std;
set<int> X;

struct node {
    int data;
    node* pLeft;
    node* pRight;

    node(int u) {
        this-> data = u;
        pLeft = pRight = NULL;
    }
};
typedef node* tree;

void addnode(tree& T, int u, int v, char c) {
    if(T == NULL) {
        T = new node(u);
        node *p = new node(v);
        if(c == 'L') T->pLeft = p;
        else T->pRight =p;
    } else {
        if(T->data == u) {
            node *p = new node(v);
            if(c == 'L') T->pLeft = p;
            else T->pRight =p;
        } else {
            if(T->pLeft != NULL) addnode(T->pLeft,u,v,c);
            if(T->pRight != NULL) addnode(T->pRight,u,v,c);
        }
    }
}

bool Load(tree T,int count) {
    if(T == NULL) return true;
    if(T->pLeft == NULL && T->pRight == NULL) {
        X.insert(count);
        return true;
    }
    else if ((T->pLeft != NULL && T->pRight == NULL) || (T->pLeft == NULL && T->pRight != NULL)) return false;
    return Load(T->pLeft,count +1) && Load(T->pRight,count +1);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        X.clear();
        int n; cin >> n;
        tree T = NULL;
        for(int i=0;i<n;i++) {
            int u,v; char c;
            cin >> u >> v >> c;

            addnode(T,u,v,c);
        }

        if(!Load(T,0)) cout << "No\n";
        else if (X.size() >1) cout << "No\n";
        else cout << "Yes\n";
    }
}