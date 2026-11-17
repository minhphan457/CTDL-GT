1) Đề bài: Tìm tổ tiên chung thấp nhất (Lowest Common Ancestor) của hai nút trong BST.

2) Giải thuật: Nếu cả hai khóa đều nhỏ hơn nút hiện tại thì LCA nằm ở cây con trái. Nếu cả hai đều lớn hơn thì nằm ở cây con phải. Nút mà hai khóa nằm hai phía hoặc một khóa bằng nút hiện tại chính là LCA.

3) Testcases:
- Input: 20 10 30 5 15 25 35, first = 5, second = 15
  Output: "LCA: 10"

- Input: 20 10 30 5 15 25 35, first = 25, second = 35
  Output: "LCA: 30"
