1) Đề bài: Cho hai binary tree, kiểm tra hai cây có giống nhau hay không.

2) Giải thuật: Dùng đệ quy so sánh nút gốc, cây con trái và cây con phải. Hai cây chỉ giống nhau khi cả hai nút đều rỗng hoặc cả hai đều không rỗng, có cùng giá trị và hai cặp cây con tương ứng đều giống nhau.

3) Testcases:
- Input: Cây thứ nhất: 1(2, 3), cây thứ hai: 1(2, 3)
  Output: "Two binary trees are identical"

- Input: Cây thứ nhất: 1(2, 3), cây thứ hai: 1(2, 4)
  Output: "Two binary trees are not identical"
