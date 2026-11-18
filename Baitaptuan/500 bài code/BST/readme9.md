1) Đề bài: Tìm phần tử nhỏ thứ k trong một Binary Search Tree.

2) Giải thuật: Duyệt BST theo thứ tự inorder để tạo ra dãy khóa tăng dần. Duyệt đệ quy trái, tăng bộ đếm ở nút hiện tại, sau đó duyệt phải. Khi bộ đếm bằng k thì nút hiện tại là kết quả.

3) Testcases:
- Input: 20 10 30 5 15 25 35, k = 3
  Output: "3rd smallest element: 15"

- Input: 20 10 30 5 15 25 35, k = 1
  Output: "1st smallest element: 5"
