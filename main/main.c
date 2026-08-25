#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "led.h"


//程序入口方法
void app_main(void)
{
    led_init(); //led初始化
    while (1)
    {
        gpio_toggle(GPIO_NUM_3); //切换LED状态
        vTaskDelay(500);  //延时500ms
    }
}