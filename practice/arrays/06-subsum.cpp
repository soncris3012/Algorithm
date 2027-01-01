// Đếm đoạn liên tiếp không rỗng có tổng bằng x.
// O(n log n). Tổng tiền tố rỗng giúp đếm đoạn bắt đầu tại vị trí 0.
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
    map<long long,long long> cnt{{0,1}};
    long long s=0,ans=0;
    for(int v:a){
        s+=v;
        ans+=cnt[s-x];
        ++cnt[s];
    }
    return ans;
}

int main() {
    assert(solve({1,-1,1},1) == 3);
    assert(solve({0,0,0},0) == 6);
    assert(solve({},0) == 0);
}
