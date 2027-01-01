// Tìm chỉ số đầu tiên có tổng bên trái và bên phải bằng nhau.
// O(n). Loại phần tử đang xét khỏi cả hai tổng.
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
    long long left=0,right=accumulate(a.begin(),a.end(),0LL);
    for(int i=0;i<n;++i){
        right-=a[i];
        if(left==right) return i;
        left+=a[i];
    }
    return -1;
}

int main() {
    assert(solve({1,2,3,3}) == 2);
    assert(solve({0}) == 0);
    assert(solve({1,2}) == -1);
}
