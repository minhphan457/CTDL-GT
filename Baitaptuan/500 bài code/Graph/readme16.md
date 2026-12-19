1) Đề bài: Kiểm tra một graph vô hướng có chứa chu trình hay không.

2) Giải thuật: Dùng DFS. Với mỗi đỉnh chưa thăm, duyệt các đỉnh kề. Nếu gặp một đỉnh đã thăm khác đỉnh cha trong DFS thì graph chứa chu trình.

3) Testcases:
- Input: Cạnh 0-1, 0-2, 1-2, 2-3
  Output: "The graph contains cycle"

- Input: Cạnh 0-1, 1-2, 2-3
  Output: "The graph does not contain cycle"
