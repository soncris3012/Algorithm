// Số nhóm ít nhất mỗi nhóm tối đa hai vật có tổng trọng lượng không quá x.
// O(n log n). Với trọng lượng dương, thử ghép vật nặng nhất với vật nhẹ nhất.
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
    const int n = static_cast<int>(a.size());
    auto b=a;
    sort(b.begin(),b.end());
    int l=0,r=n-1,ans=0;
    while(l<=r){
        if(b[r]>x) return -1;
        if(l<r and 1LL*b[l]+b[r]<=x) ++l;
        --r;
        ++ans;
    }
    return ans;
}

int main() {
    assert(solve({3,2,2,1},3) == 3);
    assert(solve({4},3) == -1);
    assert(solve({1,1,1,1},2) == 2);
}
