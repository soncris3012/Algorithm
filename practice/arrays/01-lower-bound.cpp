// Tìm vị trí đầu tiên không nhỏ hơn x trong dãy tăng.
// O(log n) sau khi nhận dữ liệu. Đáp án luôn nằm trong đoạn đóng [l,r].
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
    int l=0,r=n;
    while(l<r){
        int m=l+(r-l)/2;
        if(a[m]<x) l=m+1;
        else r=m;
    }
    return l;
}

int main() {
    assert(solve({1,2,2,5},2) == 1);
    assert(solve({},5) == 0);
    assert(solve({1,3},4) == 2);
}
