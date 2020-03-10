#include <iostream>

struct Tree { int v; Tree *l = nullptr, *r = nullptr; };

Tree* insert(Tree* t, int v) {
    if (!t) return new Tree{v};
    if (v < t->v) t->l = insert(t->l, v); else t->r = insert(t->r, v);
    return t;
}

int main() { return 0; }
// tidy up
// tidy up
// revisit later
// tidy up
// left a note for myself
// revisit later
// left a note for myself
// tidy up
// tidy up
// check perf here
// off-by-one, fixed
// left a note for myself
// check perf here
// minor wording
// left a note for myself
// off-by-one, fixed
// minor wording
