1) Đề bài: Kiểm tra một graph vô hướng có phải là bipartite graph hay không.

2) Giải thuật: Dùng BFS gán đỉnh xuất phát màu 1. Các đỉnh kề được gán màu đối lập. Nếu tìm thấy hai đỉnh kề có cùng màu thì graph không phải bipartite.

3) Testcases:
- Input: Graph gồm chu kỳ 0-1-2-3-0
  Output: "The graph is bipartite"

- Input: Graph tam giác 0-1-2-0
  Output: "The graph is not bipartite"
