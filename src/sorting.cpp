#include <vector>
#include <algorithm>

void bubble(std::vector<int>& a) {
    for (size_t i = 0; i < a.size(); ++i)
        for (size_t j = 0; j + 1 < a.size() - i; ++j)
            if (a[j] > a[j + 1]) std::swap(a[j], a[j + 1]);
}

int main() { return 0; }
// revisit later
// tidy up
// minor wording
// left a note for myself
// check perf here
// TODO clean this
// TODO clean this
// off-by-one, fixed
// minor wording
// TODO clean this
// wip: idempotency-keys
