// 常用函数表

HAL_GPIO_WritePin(端口, 引脚号, 电平状态);   // 写引脚电平
HAL_GPIO_ReadPin(端口, 引脚号);             // 读引脚电平
HAL_GPIO_TogglePin(端口, 引脚号);           // 翻转引脚电平

HAL_GPIO_EXTI_Callback(uint16_t 引脚号);            // 外部中断回调（GPIO口触发）
