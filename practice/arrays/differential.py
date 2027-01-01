"""Compare array solvers with direct enumeration. Run with python3 differential.py."""
from pathlib import Path
from subprocess import run
from tempfile import TemporaryDirectory

ROOT = Path(__file__).resolve().parent
# Compile independent namespaces so solve() and main() names do not collide.
TASKS = ["05-pairs", "06-subsum", "10-unique", "11-distinct", "12-shortest"]
CHECKS = """
int main() {
    for (int n=0, count=1; n<=7; ++n, count*=3) {
        for (int code=0; code<count; ++code) {
            vector<int> a(n);
            int digits=code;
            for (auto &v : a) { v=digits%3; digits/=3; }
            for (int k=1; k<=4; ++k) {
                int pairs=0, hits=0, unique=0, bounded=0, shortest=n+1;
                for (int i=0; i<n; ++i) {
                    int sum=0;
                    set<int> seen;
                    for (int j=i; j<n; ++j) {
                        if (i<j && a[i]+a[j]==k) ++pairs;
                        seen.insert(a[j]);
                        sum+=a[j];
                        if (sum==k) ++hits;
                        if (sum>=k) shortest=min(shortest,j-i+1);
                        if ((int)seen.size()<=k) ++bounded;
                        if ((int)seen.size()==j-i+1) unique=max(unique,j-i+1);
                    }
                }
                assert(lab0::solve(a,k)==pairs);
                assert(lab1::solve(a,k)==hits);
                assert(lab2::solve(a)==unique);
                assert(lab3::solve(a,k)==bounded);
                assert(lab4::solve(a,k)==(shortest>n ? 0 : shortest));
            }
        }
    }
}
"""


def build():
    headers = set()
    bodies = []
    for i, name in enumerate(TASKS):
        src = (ROOT / (name + ".cpp")).read_text(encoding="utf8")
        headers.update(l for l in src.splitlines() if l.startswith("#include"))
        body = src[src.index("long long solve("):src.index("int main()")]
        bodies.append("namespace lab%d {\n%s\n}" % (i, body))
    return "\n".join(sorted(headers) + ["using namespace std;"] + bodies + [CHECKS])


if __name__ == "__main__":
    with TemporaryDirectory() as tmp:
        output = Path(tmp) / "array-checks"
        run(["g++", "-std=c++17", "-x", "c++", "-", "-o", output],
            input=build(), text=True, check=True)
        run([output], check=True)
    print("5 solvers matched exhaustive enumeration for all 3,280 arrays")
