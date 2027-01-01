// Tổng lớn nhất của đoạn liên tiếp không rỗng, trả 0 nếu dãy rỗng.
// O(n). Chỉ nối tiếp khi đoạn trước có tổng dương.
#include <algorithm>
#include <cassert>
#include <cstdlib>
#include <map>
#include <numeric>
#include <queue>
#include <set>
#include <vector>
using namespace std;

long long solve(const vector<int>& a) {
    const int n = static_cast<int>(a.size());
    if(!n) return 0;
    long long best=a[0],end=a[0];
    for(int i=1;i<n;++i){
        end=max(0LL,end)+a[i];
        best=max(best,end);
    }
    return best;
}

int main() {
    assert(solve({-4,-2,-8}) == -2);
    assert(solve({5,-2,4}) == 7);
    assert(solve({}) == 0);
}
