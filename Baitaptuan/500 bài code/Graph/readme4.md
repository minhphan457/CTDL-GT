1) Đề bài: Triển khai một graph vô hướng trong C bằng danh sách kề.

2) Giải thuật: Mỗi đỉnh giữ một linked list các đỉnh kề. Khi thêm cạnh (u, v), tạo một nút v vào danh sách của u và một nút u vào danh sách của v.

3) Testcases:
- Input: Cạnh 0-1, 0-4, 1-2, 1-3, 1-4, 2-3, 3-4
  Output: In danh sách kề của từng đỉnh từ 0 đến 4

- Input: Graph không có cạnh
  Output: Mỗi đỉnh đều có danh sách kề rỗng
