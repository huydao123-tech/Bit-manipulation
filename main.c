#include "led_driver.h"
const size_t DEFAULT_LED_NUM = 10;
uint32_t* buffer;
void print_pixel(){
    printf("\n--- Kiem tra set_pixel ---\n");
        printf("Index 0 (Red):   0x%08X\n", buffer[0]);
        printf("Index 4 (White): 0x%08X\n", buffer[4]);
        printf("Index 9 (Blue):  0x%08X\n", buffer[9]);
}
int main(){
    if(led_init(DEFAULT_LED_NUM) == -1) {
        printf("Khong khoi tao duoc day led\n");
        return 1;
    }
    
    buffer = led_get_buffer();
        printf("Khoi tao thanh cong\n");
        led_set_pixel_color(0, 255, 0, 0);     
        led_set_pixel_color(9, 0, 0, 255);     
        led_set_pixel_color(4, 255, 255, 255); 
    print_pixel();
    led_fill(0,255,9);
    
    led_shutdown();
    return 0;
}