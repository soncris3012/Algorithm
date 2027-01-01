// Ít đồng nhất để đổi x với mệnh giá dương dùng nhiều lần.
// O(nx). Thử từng mệnh giá làm đồng cuối cùng.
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
    if(x<0) return -1;
    vector<int> dp(x+1,x+1);
    dp[0]=0;
    for(int i=1;i<=x;++i){
        for(int c:a){
            if(c>0 and c<=i) dp[i]=min(dp[i],dp[i-c]+1);
        }}
        return dp[x]>x?-1:dp[x];
}

int main() {
    assert(solve({1,3,4},6) == 2);
    assert(solve({2},3) == -1);
    assert(solve({},0) == 0);
}
