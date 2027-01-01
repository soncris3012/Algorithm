// Độ dài đoạn liên tiếp không chứa phần tử lặp.
// O(n log n). Biên trái không bao giờ lùi.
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
    map<int,int> after;
    int l=0,best=0;
    for(int i=0;i<n;++i){
        l=max(l,after[a[i]]);
        after[a[i]]=i+1;
        best=max(best,i-l+1);
    }
    return best;
}

int main() {
    assert(solve({1,2,1,3}) == 3);
    assert(solve({}) == 0);
    assert(solve({1,2,2,1}) == 2);
}
