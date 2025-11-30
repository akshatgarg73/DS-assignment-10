#include <iostream>
#include <unordered_set>
using namespace std;

struct Node {
    int data;
    Node *left;
    Node *right;
};

Node* newNode(int x) {
    Node *p = new Node;
    p->data = x;
    p->left = NULL;
    p->right = NULL;
    return p;
}

bool hasDuplicate(Node *root, unordered_set<int> &s) {
    if (root == NULL)
        return false;

    if (s.find(root->data) != s.end())
        return true;

    s.insert(root->data);

    return hasDuplicate(root->left, s) ||
           hasDuplicate(root->right, s);
}

int main() {
    Node *root = newNode(1);
    root->left = newNode(2);
    root->right = newNode(2);

    unordered_set<int> s;
    bool dup = hasDuplicate(root, s);

    if (dup)
        cout << "Duplicates Found" << endl;
    else
        cout << "No Duplicates" << endl;

    return 0;
}
