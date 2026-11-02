1) Đề bài: Cho một linked list đã được sắp xếp. Loại bỏ tất cả các phần tử trùng nhau trong danh sách và giữ lại mỗi giá trị một lần.

2) Giải thuật: Duyệt linked list bằng một con trỏ `ptr`. Nếu giá trị của nút hiện tại bằng giá trị của nút kế tiếp, bỏ nút kế tiếp khỏi danh sách bằng cách nối `ptr->next` đến nút sau nó rồi giải phóng bộ nhớ của nút trùng. Ngược lại, chuyển con trỏ sang nút kế tiếp.

3) Testcases:
- Input: 1 -> 2 -> 2 -> 3 -> 3 -> 3 -> 5
  Output: 1 2 3 5

- Input: 1 -> 1 -> 1
  Output: 1
