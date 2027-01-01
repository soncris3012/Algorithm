// Hình chữ nhật lớn nhất dưới biểu đồ cột không âm.
// O(n). Khi bỏ cột khỏi ngăn xếp đã biết hai biên của nó.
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
    vector<int> st;
    long long ans=0;
    for(int i=0;i<=n;++i){
        while(!st.empty() and (i==n or a[st.back()]>a[i])){
            int h=a[st.back()];
            st.pop_back();
            int l=st.empty()?0:st.back()+1;
            ans=max(ans,1LL*h*(i-l));
        }
        st.push_back(i);
    }
    return ans;
}

int main() {
    assert(solve({2,1,5,6,2,3}) == 10);
    assert(solve({2,2}) == 4);
    assert(solve({}) == 0);
}
