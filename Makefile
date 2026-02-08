# Tên file thực thi sau khi biên dịch
TARGET = led_program

# Trình biên dịch
CC = gcc

# Các cờ biên dịch (Warnings, Debugging, v.v.)
CFLAGS = -Wall -g

# Danh sách các file nguồn (.c)
SRCS = main.c led_drivers.c

# Danh sách các file đối tượng (.o) tự động suy ra từ SRCS
OBJS = $(SRCS:.c=.o)

# Quy tắc mặc định: biên dịch chương trình chính
all: $(TARGET)

# Quy tắc liên kết các file .o để tạo ra file thực thi
$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -o $(TARGET) $(OBJS)

# Quy tắc biên dịch file .c thành file .o
# Nó sẽ tự động kiểm tra led_driver.h nếu có thay đổi
%.o: %.c led_driver.h
	$(CC) $(CFLAGS) -c $< -o $@

# Lệnh dọn dẹp các file tạm sau khi biên dịch
clean:
	rm -f $(OBJS) $(TARGET)

# Tránh trùng lặp với tên file hệ thống
.PHONY: all clean