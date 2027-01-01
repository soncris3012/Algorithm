// Giá trị nhỏ thứ k tính cả phần tử trùng, k bắt đầu từ 1.
// Trung bình O(n). Phân hoạch quanh thứ hạng cần tìm. Trả -1 nếu k ngoài phạm vi.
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
    if(k<1 or k>n) return -1;
    auto b=a;
    nth_element(b.begin(),b.begin()+k-1,b.end());
    return b[k-1];
}

int main() {
    assert(solve({5,2,2,1},3) == 2);
    assert(solve({},1) == -1);
    assert(solve({-4,3},1) == -4);
}
