#include <iostream>

struct Node { int val; Node* next; };

Node* push(Node* head, int v) {
    return new Node{v, head};
}

int main() {
    Node* h = nullptr;
    for (int i = 0; i < 5; ++i) h = push(h, i);
    for (Node* n = h; n; n = n->next) std::cout << n->val << ' ';
}
// minor wording
// off-by-one, fixed
// off-by-one, fixed
// tidy up
// revisit later
// tidy up
// revisit later
// left a note for myself
// revisit later
// minor wording
// tidy up
// off-by-one, fixed
// check perf here
// TODO clean this
// check perf here
// check perf here
// TODO clean this
// off-by-one, fixed
// tidy up
// left a note for myself
// check perf here
// check perf here
// TODO clean this

// TODO free nodes
// off-by-one, fixed
// off-by-one, fixed
// minor wording
