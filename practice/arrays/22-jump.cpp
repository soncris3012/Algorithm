// Có thể tới cuối dãy khi mỗi ô cho bước nhảy tối đa không âm không.
// O(n). Giữ vị trí xa nhất có thể tới từ phần đã duyệt.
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
    long long reach=0;
    for(int i=0;i<n;++i){
        if(i>reach) return 0;
        reach=max(reach,1LL*i+a[i]);
    }
    return n>0;
}

int main() {
    assert(solve({2,3,1,1,4}) == 1);
    assert(solve({3,2,1,0,4}) == 0);
    assert(solve({0}) == 1);
}
