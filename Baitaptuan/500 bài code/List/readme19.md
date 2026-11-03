1) Đề bài: Cho một singly linked list, đảo ngược thứ tự các nút trong danh sách.

2) Giải thuật: Sử dụng ba con trỏ `previous`, `current` và `next`. Duyệt từ nút đầu tiên, lưu nút kế tiếp, đảo liên kết của nút hiện tại về nút trước đó, sau đó chuyển cả hai con trỏ `previous` và `current` sang nút tiếp theo. Khi duyệt kết thúc, gán `previous` làm nút đầu mới.

3) Testcases:
- Input: 1 -> 2 -> 3 -> 4 -> 5
  Output: 5 4 3 2 1

- Input: 10 -> 20
  Output: 20 10
