// Tải trọng nhỏ nhất để chở lần lượt các kiện dương trong k ngày.
// O(n log S) với S là tổng tải. Tăng sức chứa không làm tăng số ngày cần thiết.
#include <algorithm>
#include <cassert>
#include <cstdlib>
#include <map>
#include <numeric>
#include <queue>
#include <set>
#include <vector>
using namespace std;

long long solve(const vector<int>& a, int k) {
    const int n = static_cast<int>(a.size());
    if(k<=0 or !n) return 0;
    long long l=*max_element(a.begin(),a.end()),r=accumulate(a.begin(),a.end(),0LL);
    while(l<r){
        long long m=l+(r-l)/2,load=0;
        int days=1;
        for(int v:a){
            if(load+v>m){
                ++days;
                load=0;
            }
            load+=v;
        }
        if(days<=k) r=m;
        else l=m+1;
    }
    return l;
}

int main() {
    assert(solve({1,2,3,4,5},2) == 9);
    assert(solve({2,7,3},3) == 7);
    assert(solve({2,3},1) == 5);
}
