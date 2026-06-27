#pragma once

// hello.h

void sayHello();

// Công dụng: Đây là một chỉ thị tiền xử lý (preprocessor directive) được sử dụng để đảm bảo rằng file header này (ví dụ: hello.h) sẽ chỉ được đưa vào (include) đúng một lần duy nhất trong toàn bộ quá trình biên dịch, ngay cả khi bạn vô tình gọi #include "hello.h" nhiều lần ở các file khác nhau.

// Lợi ích: Giúp ngăn chặn lỗi "redefinition" (định nghĩa lại) hoặc lỗi xung đột bộ nhớ khi trình biên dịch phải xử lý một file mã nguồn nhiều lần. Đây là cách viết hiện đại, nhanh chóng và gọn gàng thay thế cho kỹ thuật Include Guards truyền thống (#ifndef, #define, #endif).
