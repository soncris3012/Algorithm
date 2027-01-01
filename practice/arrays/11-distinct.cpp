// Đếm đoạn không rỗng có tối đa k giá trị phân biệt.
// O(n log n). Mọi điểm đầu từ l tới i đều hợp lệ.
#include <algorithm>
#include <cassert>
#include <cstdlib>
#include <map>
#include <numeric>
#include <queue>
#include <set>
#include <vector>
using namespace std;

long long solve(const vector<int>& a, int k) {
    const int n = static_cast<int>(a.size());
    if(k<=0) return 0;
    map<int,int> cnt;
    int l=0;
    long long ans=0;
    for(int i=0;i<n;++i){
        ++cnt[a[i]];
        while((int)cnt.size()>k){
            int v=a[l++];
            if(--cnt[v]==0) cnt.erase(v);
        }
        ans+=i-l+1;
    }
    return ans;
}

int main() {
    assert(solve({1,2,1},1) == 3);
    assert(solve({2,2,2},1) == 6);
    assert(solve({1,2},0) == 0);
}
