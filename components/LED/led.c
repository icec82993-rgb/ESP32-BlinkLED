#include "led.h"
#include "driver/gpio.h"
#include "esp_log.h"


void led_init(void)
{

    gpio_config_t gpio_structure = {
		.intr_type = GPIO_INTR_DISABLE,  //是否开启中断
		.mode = GPIO_MODE_INPUT_OUTPUT,  //设置成输入输出模式
		.pin_bit_mask = 1ull << GPIO_NUM_3, //位掩码
		.pull_down_en = GPIO_PULLDOWN_DISABLE, //是否开启下拉（未开启）
		.pull_up_en = GPIO_PULLUP_ENABLE, //是否开启上拉(开启)
	};
   gpio_config(&gpio_structure);

}

//切换LED状态
void gpio_toggle(gpio_num_t gpio_num)
{
	if( gpio_get_level( gpio_num ) == 1 )
	{
		gpio_set_level(gpio_num, 0);
	}
	else
	{
		gpio_set_level(gpio_num, 1);
	}
}