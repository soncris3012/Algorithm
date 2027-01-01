// Độ dài đoạn tăng liên tiếp dài nhất.
// O(n). Đặt lại độ dài khi mất tính tăng nghiêm ngặt.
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
    int best=0,len=0;
    for(int i=0;i<n;++i){
        len=(i and a[i]>a[i-1])?len+1:1;
        best=max(best,len);
    }
    return best;
}

int main() {
    assert(solve({1,2,1,3,4}) == 3);
    assert(solve({2,2}) == 1);
    assert(solve({}) == 0);
}
