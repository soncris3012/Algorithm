// Tìm một đỉnh cục bộ khi hai phần tử kề luôn khác nhau.
// O(log n). Đi theo sườn lên, coi bên ngoài dãy thấp hơn mọi phần tử.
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
        if(a[m]<a[m+1]) l=m+1;
        else r=m;
    }
    return l;
}

int main() {
    assert(solve({1,3,2}) == 1);
    assert(solve({3,2,1}) == 0);
    assert(solve({1,2,3}) == 2);
}
