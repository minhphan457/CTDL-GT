1) Đề bài: Tìm một khóa trong Binary Search Tree.

2) Giải thuật: Nếu khóa bằng giá trị tại nút hiện tại thì tìm thấy. Nếu khóa nhỏ hơn nút hiện tại thì tiếp tục tìm ở cây con trái, ngược lại tìm ở cây con phải.

3) Testcases:
- Input: 50 30 70 20 40, key = 40
  Output: "Key found: 40"

- Input: 50 30 70 20 40, key = 90
  Output: "Key not found"
