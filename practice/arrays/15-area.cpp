// Diện tích lớn nhất giữa hai cột có chiều cao không âm.
// O(n). Giữ cột ngắn hơn sẽ không tăng diện tích khi thu hẹp.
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
    int l=0,r=n-1;
    long long best=0;
    while(l<r){
        best=max(best,1LL*(r-l)*min(a[l],a[r]));
        if(a[l]<a[r]) ++l;
        else --r;
    }
    return best;
}

int main() {
    assert(solve({1,8,6,2,5,4,8,3,7}) == 49);
    assert(solve({5}) == 0);
    assert(solve({2,2}) == 2);
}
