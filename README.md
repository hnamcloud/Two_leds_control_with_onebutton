# 🚀 Dự án: Điều khiển 2 LED bằng nút nhấn sử dụng thư viện OneButton

## 1. Giới thiệu
Dự án này mở rộng từ ví dụ điều khiển LED bằng OneButton.  
Thêm một LED thứ hai và sử dụng một nút bấm duy nhất để điều khiển cả 2 LED với nhiều chế độ khác nhau.

## 2. Yêu cầu phần cứng
- ESP32 Devkit v1  
- 1 LED tích hợp sẵn trên board (GPIO 2)  
- 1 LED ngoài (GPIO 23)  
- 1 nút nhấn (GPIO 18)  
- Điện trở hạn dòng 220Ω  
- Breadboard + dây nối  

## 3. Chức năng phần mềm
- **Single click**: Bật/tắt LED hiện tại đang được chọn  
- **Double click**: Chuyển chế độ điều khiển (giữa LED1 và LED2)  
- **Long press**: Làm LED đang được điều khiển nhấp nháy 200ms/lần  
- **Long press release**: LED quay về trạng thái trước khi nhấn giữ  

## 4. Cài đặt môi trường
1. Cài **Visual Studio Code** + **PlatformIO IDE**  
2. Tạo project mới cho ESP32  
3. Cài thư viện OneButton trong `platformio.ini`  
   ```ini
   lib_deps = mathertel/OneButton @ ^2.0.3
