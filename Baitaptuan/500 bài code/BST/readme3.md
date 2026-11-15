1) Đề bài: Xóa một khóa khỏi Binary Search Tree và giữ nguyên tính chất của BST.

2) Giải thuật: Tìm nút cần xóa. Nếu nút không có con hoặc chỉ có một con thì thay nó bằng con tương ứng. Nếu có hai con thì thay giá trị bằng nút kế tục inorder nhỏ nhất ở cây con phải, sau đó xóa nút kế tục.

3) Testcases:
- Input: 50 30 70 20 40 60 80, delete = 50
  Output: 20 30 40 60 70 80

- Input: 50 30 70, delete = 30
  Output: 50 70
