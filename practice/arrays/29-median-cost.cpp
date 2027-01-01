// Tổng bước tăng giảm đơn vị ít nhất để mọi phần tử bằng nhau.
// O(n log n). Một trung vị tối thiểu hóa tổng khoảng cách tuyệt đối.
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
    auto b=a;
    sort(b.begin(),b.end());
    long long cost=0;
    for(int v:b) cost+=abs(1LL*v-b[n/2]);
    return cost;
}

int main() {
    assert(solve({1,2,10}) == 9);
    assert(solve({1,4}) == 3);
    assert(solve({}) == 0);
}
