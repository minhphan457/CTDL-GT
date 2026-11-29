1) Đề bài: Cho một binary tree, tìm đường đi dài nhất giữa hai nút lá hoặc hai nút bất kỳ trong cây.

2) Giải thuật: Khi duyệt mỗi nút, tính chiều cao của cây con trái và cây con phải. Đường kính đi qua nút hiện tại bằng tổng chiều cao hai cây con. Cập nhật giá trị lớn nhất trong quá trình đệ quy.

3) Testcases:
- Input: Cây 1(2(4, 5), 3)
  Output: "Diameter of binary tree: 3"

- Input: Cây chỉ có nút gốc
  Output: "Diameter of binary tree: 0"
