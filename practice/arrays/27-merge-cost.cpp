// Chi phí nhỏ nhất để ghép các đoạn dây có độ dài dương.
// O(n log n). Luôn ghép hai dây ngắn nhất để hạn chế chi phí lặp.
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
    priority_queue<long long,vector<long long>,greater<long long>> h(a.begin(),a.end());
    long long cost=0;
    while(h.size()>1){
        auto sum=h.top();
        h.pop();
        sum+=h.top();
        h.pop();
        h.push(sum);
        cost+=sum;
    }
    return cost;
}

int main() {
    assert(solve({4,3,2,6}) == 29);
    assert(solve({8}) == 0);
    assert(solve({}) == 0);
}
