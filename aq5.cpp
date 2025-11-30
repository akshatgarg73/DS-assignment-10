#include <iostream>
#include <unordered_set>
using namespace std;

struct Node {
    int data;
    Node *next;
};

Node* createNode(int x) {
    Node *p = new Node;
    p->data = x;
    p->next = NULL;
    return p;
}

bool hasLoop(Node *head) {
    unordered_set<Node*> seen;
    Node *curr = head;
    while (curr != NULL) {
        if (seen.find(curr) != seen.end()) {
            return true;
        }
        seen.insert(curr);
        curr = curr->next;
    }
    return false;
}

int main() {
    int n, x;
    cout << "Enter number of nodes: ";
    cin >> n;

    Node *head = NULL, *tail = NULL;
    cout << "Enter " << n << " values:\n";
    for (int i = 0; i < n; i++) {
        cin >> x;
        Node *p = createNode(x);
        if (head == NULL) {
            head = tail = p;
        } else {
            tail->next = p;
            tail = p;
        }
    }

    int makeLoopPos;
    cout << "Enter position (0-based) to connect tail for loop, or -1 for no loop: ";
    cin >> makeLoopPos;

    if (makeLoopPos >= 0 && makeLoopPos < n) {
        Node *temp = head;
        for (int i = 0; i < makeLoopPos; i++) {
            temp = temp->next;
        }
        tail->next = temp;
    }

    cout << "Output:" << endl;
    if (hasLoop(head))
        cout << "true" << endl;
    else
        cout << "false" << endl;

    return 0;
}
