// Đếm cặp chỉ số i nhỏ hơn j có tổng bằng x.
// O(n log n). Mỗi cặp được tính khi gặp đầu phải.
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
    map<long long,int> cnt;
    long long ans=0;
    for(int v:a){
        ans+=cnt[(long long)x-v];
        ++cnt[v];
    }
    return ans;
}

int main() {
    assert(solve({1,1,1,1},2) == 6);
    assert(solve({},0) == 0);
    assert(solve({-1,0,1},0) == 1);
}
