// Tổng lớn nhất của đúng k phần tử liên tiếp, trả 0 nếu k không hợp lệ.
// O(n). Mỗi bước bỏ một số và thêm một số.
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
    if(k<=0 or k>n) return 0;
    long long s=accumulate(a.begin(),a.begin()+k,0LL),best=s;
    for(int i=k;i<n;++i){
        s+=1LL*a[i]-a[i-k];
        best=max(best,s);
    }
    return best;
}

int main() {
    assert(solve({-2,-3,-1},2) == -4);
    assert(solve({4,1,6},2) == 7);
    assert(solve({},1) == 0);
}
