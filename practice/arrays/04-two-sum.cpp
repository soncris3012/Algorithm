// Có hai chỉ số khác nhau có tổng bằng x hay không.
// O(n log n). Tra số bù trước khi thêm phần tử hiện tại.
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
    set<long long> seen;
    for(int v:a){
        if(seen.count((long long)x-v)) return 1;
        seen.insert(v);
    }
    return 0;
}

int main() {
    assert(solve({1,3,3},6) == 1);
    assert(solve({3},6) == 0);
    assert(solve({-1,5},4) == 1);
}
