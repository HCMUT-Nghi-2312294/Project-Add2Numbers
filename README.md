# Dự Án Cộng Số Lớn (MyBigNumber) - Hướng Dẫn Cài Đặt & Kiểm Thử

Dự án này cài đặt thuật toán cộng hai số nguyên lớn dưới dạng chuỗi (`string`) mô phỏng phương pháp cộng có nhớ (từ phải sang trái) của học sinh tiểu học. Chương trình hỗ trợ ghi nhận lịch sử tính toán (`LOGGING`) chi tiết từng bước ra Console và file log.

---

## Cấu Trúc Thư Mục Dự Án

```text
├── Function/              # Chứa mã nguồn lõi xử lý của hệ thống
│   ├── logger.h / .cpp    # Class Logger ghi nhận lịch sử phép tính
│   └── mybignum.h / .cpp  # Class MyBigNumber chứa logic thuật toán sum()
├── Unit Test/             # Chứa mã nguồn phục vụ kiểm thử
│   └── main.cpp           # Hàm main linh hoạt, nhận tham số từ Terminal
└── CMakeLists.txt         # File cấu hình build dự án bằng CMake
```
---

## Yêu Cầu Hệ Thống

Cần đảm bảo máy tính của bạn đã được cài đặt:
- C++ Compiler: GCC/G++ (MinGW trên Windows) hoặc MSVC (Visual Studio).
- CMake: Phiên bản 3.10 trở lên. (Lưu ý lúc cài đặt nhớ tích chọn "Add CMake to the system PATH").

---

## Hướng dẫn biên dịch (compile)

Mở terminal/powershell tại đường dẫn gốc của thư mục và chạy các lệnh sau:

```bash
# 1. Tạo thư mục build để quản lý các file tạm thời
mkdir build
cd build

# 2. Tạo file cấu hình biên dịch dựa trên hệ điều hành
cmake ..

# 3. Tiến hành compile toàn bộ dự án
cmake --build .
```
---

## Chạy Unit Test

Sau khi compile xong thì `unit_test_run.exe` sẽ được sinh ra.
Tùy phiên bản compile sử dụng mà đường dẫn của `unit_test_run.exe` khác nhau
- Nếu dùng Windows (MSVC - Visual Studio): `./Debug/unit_test_run.exe`
- Nếu dùng Windows (MinGW / GCC) hoặc Linux: `./unit_test_run.exe`

Để thực hiện kiểm thử có 2 cách.
- Cách 1: Truyền tham số trực tiếp trong Terminal
```bash
./Debug/unit_test_run.exe 1234 789
```
- Cách 2: Chạy bộ unit test có sẵn
```bash
./Debug/unit_test_run.exe
```

---

## Logging 
- Mọi bước tính toán chi tiết (Step 1: Add... Save... Carry...) sẽ hiển thị trực quan ngay trên Terminal.
- Đồng thời, dữ liệu này cũng được tự động xuất và lưu vết tại file build/app.log để tiện cho việc tra cứu lỗi (Debug) sau này.

---

## Chạy Thử

- Có truyền tham số trong terminal:
```
PS D:\Core\build> ./Debug/unit_test_run.exe 1234 789
[2026-05-31 20:32:24] DEBUG: Step 1: Add 4 and 9, get 13.
    - Save 3 to current result, get new result: 3"
    - Carry 1.
[2026-05-31 20:32:24] DEBUG: Step 2: Add 3 and 8, get 11. Add carry 1, get 12.
    - Save 2 to current result, get new result: 23"
    - Carry 1.
[2026-05-31 20:32:24] DEBUG: Step 3: Add 2 and 7, get 9. Add carry 1, get 10.
    - Save 0 to current result, get new result: 023"
    - Carry 1.
[2026-05-31 20:32:24] DEBUG: Step 4: Add 1 and 0, get 1. Add carry 1, get 2.
    - Save 2 to current result, get new result: 2023"
[2026-05-31 20:32:24] INFO: Final result of string sum(stn1, stn2): 2023
```

- Chạy unit test mặc định
```
PS D:\Core\build> ./Debug/unit_test_run.exe
Notice: Function can take 3 arguements:
./Debug/unit_test_run.exe <num1> <num2> 

Number arguements not found, running default test cases... 
----------------------------------------
[2026-05-31 20:08:41] DEBUG: Step 1: Add 4 and 7, get 11.
    - Save 1 to current result, get new result: 1"
    - Carry 1.
[2026-05-31 20:08:41] DEBUG: Step 2: Add 3 and 9, get 12. Add carry 1, get 13.
    - Save 3 to current result, get new result: 31"
    - Carry 1.
[2026-05-31 20:08:41] DEBUG: Step 3: Add 2 and 8, get 10. Add carry 1, get 11.
    - Save 1 to current result, get new result: 131"
    - Carry 1.
[2026-05-31 20:08:41] DEBUG: Step 4: Add 1 and 0, get 1. Add carry 1, get 2.
    - Save 2 to current result, get new result: 2131"
[2026-05-31 20:08:41] INFO: Final result of string sum(stn1, stn2): 2131
>> 1234 + 897 = 2131
----------------------------------------
[2026-05-31 20:08:41] DEBUG: Step 1: Add 9 and 1, get 10.
    - Save 0 to current result, get new result: 0"
    - Carry 1.
[2026-05-31 20:08:41] DEBUG: Step 2: Add 9 and 0, get 9. Add carry 1, get 10.
    - Save 0 to current result, get new result: 00"
    - Carry 1.
[2026-05-31 20:08:41] DEBUG: Step 3: Add 9 and 0, get 9. Add carry 1, get 10.
    - Save 0 to current result, get new result: 000"
    - Carry 1.
[2026-05-31 20:08:41] DEBUG: Step 4: Add 0 and 0, get 0. Add carry 1, get 1.
    - Save 1 to current result, get new result: 1000"
[2026-05-31 20:08:41] INFO: Final result of string sum(stn1, stn2): 1000
>> 999 + 1 = 1000
----------------------------------------
[2026-05-31 20:08:41] DEBUG: Step 1: Add 0 and 0, get 0.
    - Save 0 to current result, get new result: 0"
[2026-05-31 20:08:41] INFO: Final result of string sum(stn1, stn2): 0
>> 0 + 0 = 0
----------------------------------------
[2026-05-31 20:08:41] DEBUG: Step 1: Add 9 and 1, get 10.
    - Save 0 to current result, get new result: 0"
    - Carry 1.
[2026-05-31 20:08:41] DEBUG: Step 2: Add 8 and 2, get 10. Add carry 1, get 11.
    - Save 1 to current result, get new result: 10"
    - Carry 1.
[2026-05-31 20:08:41] DEBUG: Step 3: Add 7 and 3, get 10. Add carry 1, get 11.
    - Save 1 to current result, get new result: 110"
    - Carry 1.
[2026-05-31 20:08:41] DEBUG: Step 4: Add 6 and 4, get 10. Add carry 1, get 11.
    - Save 1 to current result, get new result: 1110"
    - Carry 1.
[2026-05-31 20:08:41] DEBUG: Step 5: Add 5 and 5, get 10. Add carry 1, get 11.
    - Save 1 to current result, get new result: 11110"
    - Carry 1.
[2026-05-31 20:08:41] DEBUG: Step 6: Add 4 and 6, get 10. Add carry 1, get 11.
    - Save 1 to current result, get new result: 111110"
    - Carry 1.
[2026-05-31 20:08:41] DEBUG: Step 7: Add 3 and 7, get 10. Add carry 1, get 11.
    - Save 1 to current result, get new result: 1111110"
    - Carry 1.
[2026-05-31 20:08:41] DEBUG: Step 8: Add 2 and 8, get 10. Add carry 1, get 11.
    - Save 1 to current result, get new result: 11111110"
    - Carry 1.
[2026-05-31 20:08:41] DEBUG: Step 9: Add 1 and 9, get 10. Add carry 1, get 11.
    - Save 1 to current result, get new result: 111111110"
    - Carry 1.
[2026-05-31 20:08:41] DEBUG: Step 10: Add 0 and 0, get 0. Add carry 1, get 1.
    - Save 1 to current result, get new result: 1111111110"
[2026-05-31 20:08:41] INFO: Final result of string sum(stn1, stn2): 1111111110
>> 123456789 + 987654321 = 1111111110
```
