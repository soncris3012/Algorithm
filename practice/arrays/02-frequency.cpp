// Đếm số lần x xuất hiện trong dãy đã sắp tăng.
// O(log n). Lấy hiệu hai biên của đoạn bằng x.
#include <algorithm>
#include <cassert>
#include <cstdlib>
#include <map>
#include <numeric>
#include <queue>
#include <set>
#include <vector>
using namespace std;

long long solve(const vector<int>& a, int x) {
    auto range=equal_range(a.begin(),a.end(),x);
    return range.second-range.first;
}

int main() {
    assert(solve({1,2,2,3},2) == 2);
    assert(solve({},1) == 0);
    assert(solve({1,4},3) == 0);
}
