1) Đề bài: Kiểm tra một graph vô hướng có phải là cây hay không.

2) Giải thuật: Một graph vô hướng là cây khi nó liên thông và không chứa chu trình. Kiểm tra bằng DFS để xác nhận số đỉnh được thăm bằng số đỉnh của graph, đồng thời tìm chu trình bằng DFS.

3) Testcases:
- Input: Cạnh 0-1, 0-2, 2-3, 2-4
  Output: "The graph is a tree"

- Input: Cạnh 0-1, 1-2, 2-0
  Output: "The graph is not a tree"
