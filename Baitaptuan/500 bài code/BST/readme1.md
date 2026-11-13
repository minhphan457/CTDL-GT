1) Đề bài: Cho một tập khóa, chèn lần lượt các khóa vào một Binary Search Tree (BST).

2) Giải thuật: Nếu cây rỗng thì tạo nút gốc. Nếu khóa nhỏ hơn giá trị nút hiện tại thì chèn vào cây con trái, nếu lớn hơn thì chèn vào cây con phải. Khóa trùng có thể bỏ qua.

3) Testcases:
- Input: 50 30 70 20 40 60 80
  Output: 20 30 40 50 60 70 80

- Input: 5 3 7
  Output: 3 5 7
