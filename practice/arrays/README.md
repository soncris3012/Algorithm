# Thực hành thuật toán trên dãy số

Mỗi tệp C++17 có đề bài, ý tưởng và ba ca kiểm thử. Chỉ số bắt đầu từ 0. Giả sử n và các tổng trung gian vừa với kiểu dữ liệu, x của bài quy hoạch động tối đa 100000. Chạy cả bộ từ thư mục này bằng Bash.

```bash
set -e
out=$(mktemp)
trap 'rm -f "$out"' EXIT
for f in *.cpp; do g++ -std=c++17 -Wall -Wextra "$f" -o "$out"; "$out"; done
```

- [Tìm vị trí đầu tiên không nhỏ hơn x trong dãy tăng](01-lower-bound.cpp)
- [Đếm số lần x xuất hiện trong dãy đã sắp tăng](02-frequency.cpp)
- [Tìm vị trí nhỏ nhất của dãy tăng nghiêm ngặt đã xoay](03-rotation.cpp)
- [Có hai chỉ số khác nhau có tổng bằng x hay không](04-two-sum.cpp)
- [Đếm cặp chỉ số i nhỏ hơn j có tổng bằng x](05-pairs.cpp)
- [Đếm đoạn liên tiếp không rỗng có tổng bằng x](06-subsum.cpp)
- [Tổng lớn nhất của đoạn liên tiếp không rỗng, trả 0 nếu dãy rỗng](07-maxsum.cpp)
- [Tìm chỉ số đầu tiên có tổng bên trái và bên phải bằng nhau](08-balance.cpp)
- [Tổng lớn nhất của đúng k phần tử liên tiếp, trả 0 nếu k không hợp lệ](09-window.cpp)
- [Độ dài đoạn liên tiếp không chứa phần tử lặp](10-unique.cpp)
- [Đếm đoạn không rỗng có tối đa k giá trị phân biệt](11-distinct.cpp)
- [Đoạn ngắn nhất có tổng ít nhất x với dãy không âm và x dương, trả 0 nếu thiếu](12-shortest.cpp)
- [Lãi tối đa khi mua rồi bán một lần, được phép bỏ qua](13-profit.cpp)
- [Tổng nước giữ giữa các cột cao không âm](14-rain.cpp)
- [Diện tích lớn nhất giữa hai cột có chiều cao không âm](15-area.cpp)
- [Hình chữ nhật lớn nhất dưới biểu đồ cột không âm](16-histogram.cpp)
- [Độ dài dãy con tăng nghiêm ngặt](17-lis.cpp)
- [Độ dài đoạn tăng liên tiếp dài nhất](18-increasing.cpp)
- [Tổng lớn nhất khi không lấy hai phần tử kề nhau](19-nonadjacent.cpp)
- [Ít đồng nhất để đổi x với mệnh giá dương dùng nhiều lần](20-coins.cpp)
- [Có tập con tổng x từ các số không âm hay không](21-subset.cpp)
- [Có thể tới cuối dãy khi mỗi ô cho bước nhảy tối đa không âm không](22-jump.cpp)
- [Có phần tử chiếm hơn nửa dãy hay không](23-majority.cpp)
- [Tìm số không âm nhỏ nhất chưa có trong dãy](24-mex.cpp)
- [Dãy giá trị nguyên liên tiếp dài nhất, cho phép đổi thứ tự](25-consecutive.cpp)
- [Số nhóm ít nhất mỗi nhóm tối đa hai vật có tổng trọng lượng không quá x](26-container.cpp)
- [Chi phí nhỏ nhất để ghép các đoạn dây có độ dài dương](27-merge-cost.cpp)
- [Giá trị nhỏ thứ k tính cả phần tử trùng, k bắt đầu từ 1](28-kth.cpp)
- [Tổng bước tăng giảm đơn vị ít nhất để mọi phần tử bằng nhau](29-median-cost.cpp)
- [Chỉ số h lớn nhất có ít nhất h bài được trích dẫn h lần trở lên](30-h-index.cpp)
- [Tìm một đỉnh cục bộ khi hai phần tử kề luôn khác nhau](31-peak.cpp)
- [Tải trọng nhỏ nhất để chở lần lượt các kiện dương trong k ngày](32-capacity.cpp)
