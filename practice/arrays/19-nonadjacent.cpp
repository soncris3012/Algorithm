// Tổng lớn nhất khi không lấy hai phần tử kề nhau.
// O(n). Chọn phần tử hiện tại thì bỏ phần tử ngay trước.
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
    long long prev=0,cur=0;
    for(int v:a){
        long long next=max(cur,prev+v);
        prev=cur;
        cur=next;
    }
    return cur;
}

int main() {
    assert(solve({2,7,9,3,1}) == 12);
    assert(solve({-2,-7}) == 0);
    assert(solve({}) == 0);
}
