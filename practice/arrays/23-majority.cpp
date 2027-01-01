// Có phần tử chiếm hơn nửa dãy hay không.
// O(n). Khử cặp khác nhau rồi kiểm tra lại ứng viên.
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
    int v=0,k=0;
    for(int x:a){
        if(!k) v=x;
        k+=x==v?1:-1;
    }
    return count(a.begin(),a.end(),v)>n/2;
}

int main() {
    assert(solve({2,1,2}) == 1);
    assert(solve({1,2,3}) == 0);
    assert(solve({}) == 0);
}
