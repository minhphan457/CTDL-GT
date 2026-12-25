1) Đề bài: Tìm đường đi ngắn nhất từ một đỉnh nguồn đến tất cả các đỉnh trong graph có trọng số không âm.

2) Giải thuật: Dùng Dijkstra. Giữ khoảng cách ngắn nhất hiện tại đến từng đỉnh, chọn đỉnh chưa thăm có khoảng cách nhỏ nhất rồi cập nhật khoảng cách của các đỉnh kề.

3) Testcases:
- Input: Graph trọng số 5 đỉnh, nguồn = 0
  Output: Khoảng cách lần lượt đến 0, 1, 2, 3, 4 là 0, 4, 3, 6, 5

- Input: Graph rỗng, nguồn = 0
  Output: Chỉ in khoảng cách từ 0 đến 0 bằng 0
