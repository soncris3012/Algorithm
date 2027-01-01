// Dãy giá trị nguyên liên tiếp dài nhất, cho phép đổi thứ tự.
// O(n log n). Chỉ mở rộng từ số đầu tiên của mỗi chuỗi.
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
    set<long long> s(a.begin(),a.end());
    long long ans=0;
    for(auto v:s){
        if(s.count(v-1)) continue;
        long long x=v;
        while(s.count(x)) ++x;
        ans=max(ans,x-v);
    }
    return ans;
}

int main() {
    assert(solve({100,4,200,1,3,2}) == 4);
    assert(solve({1,1}) == 1);
    assert(solve({}) == 0);
}
