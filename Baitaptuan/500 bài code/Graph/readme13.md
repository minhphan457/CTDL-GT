1) Đề bài: Tìm thứ tự topo của một Directed Acyclic Graph (DAG).

2) Giải thuật: Tính số bậc vào của từng đỉnh. Lần lượt chọn đỉnh có bậc vào bằng 0, đưa vào kết quả và giảm bậc vào của các đỉnh kề.

3) Testcases:
- Input: Các cạnh 5->2, 5->0, 4->0, 4->1, 2->3, 3->1
  Output: Một thứ tự hợp lệ: 4 5 0 2 3 1

- Input: DAG rỗng
  Output:
