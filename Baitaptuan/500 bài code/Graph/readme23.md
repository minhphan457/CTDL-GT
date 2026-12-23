1) Đề bài: Tìm số nước đi ngắn nhất của quân mã trên bàn cờ để đi từ ô xuất phát đến ô đích.

2) Giải thuật: Dùng BFS trên các ô bàn cờ. Mỗi bước từ một ô có thể đi đến tối đa 8 ô theo nước đi của mã. BFS đầu tiên gặp ô đích sẽ cho độ dài đường đi ngắn nhất.

3) Testcases:
- Input: Bàn 8x8, từ (0, 0) đến (7, 7)
  Output: "Minimum moves: 6"

- Input: Bàn 8x8, từ (0, 0) đến (0, 0)
  Output: "Minimum moves: 0"
