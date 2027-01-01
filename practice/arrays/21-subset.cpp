// Có tập con tổng x từ các số không âm hay không.
// O(nx). Duyệt ngược để mỗi phần tử chỉ dùng một lần.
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
    if(x<0) return 0;
    vector<bool> ok(x+1);
    ok[0]=true;
    for(int v:a){
        for(int j=x;j>=v;--j) ok[j]=ok[j] or ok[j-v];
    }
    return ok[x];
}

int main() {
    assert(solve({3,7,9},10) == 1);
    assert(solve({3},6) == 0);
    assert(solve({},0) == 1);
}
