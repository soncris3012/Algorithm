// Đoạn ngắn nhất có tổng ít nhất x với dãy không âm và x dương, trả 0 nếu thiếu.
// O(n). Thu hẹp cửa sổ khi tổng vẫn đạt ngưỡng.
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
    const int n = static_cast<int>(a.size());
    if(x<=0) return 0;
    int l=0,best=n+1;
    long long s=0;
    for(int i=0;i<n;++i){
        s+=a[i];
        while(s>=x){
            best=min(best,i-l+1);
            s-=a[l++];
        }}
        return best>n?0:best;
}

int main() {
    assert(solve({2,3,1,2,4,3},7) == 2);
    assert(solve({0,0},1) == 0);
    assert(solve({8},8) == 1);
}
