// Chỉ số h lớn nhất có ít nhất h bài được trích dẫn h lần trở lên.
// O(n). Chặn mọi tần suất ở n và cộng dồn từ cao xuống thấp.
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
    vector<int> freq(n+1);
    for(int v:a) ++freq[clamp(v,0,n)];
    int sum=0;
    for(int h=n;h>=0;--h){
        sum+=freq[h];
        if(sum>=h) return h;
    }
    return 0;
}

int main() {
    assert(solve({3,0,6,1,5}) == 3);
    assert(solve({0,0}) == 0);
    assert(solve({9}) == 1);
}
