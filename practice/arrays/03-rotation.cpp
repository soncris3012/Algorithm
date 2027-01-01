// Tìm vị trí nhỏ nhất của dãy tăng nghiêm ngặt đã xoay.
// O(log n). So sánh với đầu phải để chọn nửa chứa điểm gãy.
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
    if(!n) return -1;
    int l=0,r=n-1;
    while(l<r){
        int m=l+(r-l)/2;
        if(a[m]>a[r]) l=m+1;
        else r=m;
    }
    return l;
}

int main() {
    assert(solve({5,7,1,2}) == 2);
    assert(solve({}) == -1);
    assert(solve({1,2,3}) == 0);
}
