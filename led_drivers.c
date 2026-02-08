#include "led_driver.h"

static uint32_t* ledArray = NULL;
static size_t n_index = 0;
int led_init(size_t num_pixels){
    if(n_index != 0) return -1;
    ledArray = (uint32_t*) calloc(num_pixels, sizeof(uint32_t));
    if(ledArray == NULL) {
        return -1;
    }
    n_index = num_pixels;
    return 0;
}
void led_shutdown(){
    free(ledArray);
    ledArray = NULL;
    n_index = 0;
}

void led_set_pixel_color(size_t index, uint8_t r, uint8_t g, uint8_t b){
    uint32_t newLed = ((uint32_t)g << 16) | ((uint32_t)r << 8) | (uint32_t)b;
    ledArray[index] = newLed; 
}


void led_fill(uint8_t r, uint8_t g, uint8_t b){
    uint32_t constLed = ((uint32_t)g << 16) | ((uint32_t)r << 8) | (uint32_t)b;
    for(int i=0;i<n_index;i++){
        ledArray[i] = constLed;
    }
}


void led_clear(){
    led_fill(0,0,0);
}



const uint32_t* led_get_buffer(){
    return ledArray;
}


size_t led_get_pixel_count(){
    return n_index;
}