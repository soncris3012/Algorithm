// Tổng nước giữ giữa các cột cao không âm.
// O(n). Phía có tường thấp hơn quyết định mực nước.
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
    int l=0,r=n-1,L=0,R=0;
    long long ans=0;
    while(l<=r){
        if(L<=R){L=max(L,a[l]);
        ans+=L-a[l++];
    }else{R=max(R,a[r]);
    ans+=R-a[r--];
}}
return ans;
}

int main() {
    assert(solve({3,0,2,0,4}) == 7);
    assert(solve({}) == 0);
    assert(solve({1,2,3}) == 0);
}
