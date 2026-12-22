1) Đề bài: Triển khai Disjoint-Set Data Structure (Union-Find).

2) Giải thuật: Mỗi phần tử ban đầu thuộc một tập riêng. Phép hợp nhất nối hai tập bằng cách gắn gốc của tập ít phần tử hơn vào gốc của tập khác. Path compression làm rút gọn đường đi khi tìm gốc.

3) Testcases:
- Input: Union(0, 2), Union(4, 2), Union(3, 1)
  Output: Hai tập chính là {0, 2, 4} và {1, 3}

- Input: Union(0, 1), Find(0)
  Output: 0 và 1 có cùng gốc
