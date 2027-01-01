// Lãi tối đa khi mua rồi bán một lần, được phép bỏ qua.
// O(n). Chỉ dùng giá mua xuất hiện trước ngày bán.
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
    int low=a[0];
    long long best=0;
    for(int price:a){
        best=max(best,1LL*price-low);
        low=min(low,price);
    }
    return best;
}

int main() {
    assert(solve({7,1,5,3,6,4}) == 5);
    assert(solve({3,2,1}) == 0);
    assert(solve({}) == 0);
}
