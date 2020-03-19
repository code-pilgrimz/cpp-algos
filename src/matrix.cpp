#include <vector>
using Mat = std::vector<std::vector<int>>;

Mat mul(const Mat& a, const Mat& b) {
    Mat c(a.size(), std::vector<int>(b[0].size()));
    for (size_t i = 0; i < a.size(); ++i)
        for (size_t k = 0; k < b.size(); ++k)
            for (size_t j = 0; j < b[0].size(); ++j)
                c[i][j] += a[i][k] * b[k][j];
    return c;
}

int main() { return 0; }
// left a note for myself
// tidy up
// revisit later
// off-by-one, fixed
// minor wording
// check perf here
// minor wording
// off-by-one, fixed
// check perf here
// revisit later
