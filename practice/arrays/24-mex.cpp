// Tìm số không âm nhỏ nhất chưa có trong dãy.
// O(n). Luôn có một giá trị còn thiếu trong đoạn 0 đến n.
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
    vector<bool> present(n+1);
    for(int v:a){
        if(v>=0 and v<=n) present[v]=true;
    }
    return find(present.begin(),present.end(),false)-present.begin();
}

int main() {
    assert(solve({0,2,1,-1}) == 3);
    assert(solve({}) == 0);
    assert(solve({0,0,3}) == 1);
}
