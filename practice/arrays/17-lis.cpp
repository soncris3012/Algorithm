// Độ dài dãy con tăng nghiêm ngặt.
// O(n log n). Giữ đuôi nhỏ nhất cho mỗi độ dài.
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
    vector<int> ends;
    for(int v:a){
        auto it=lower_bound(ends.begin(),ends.end(),v);
        if(it==ends.end()) ends.push_back(v);
        else *it=v;
    }
    return ends.size();
}

int main() {
    assert(solve({10,9,2,5,3,7,101,18}) == 4);
    assert(solve({2,2,2}) == 1);
    assert(solve({}) == 0);
}
