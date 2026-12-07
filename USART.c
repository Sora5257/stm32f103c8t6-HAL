// 常用函数表

HAL_UART_Transmit(&串口句柄, 数据指针, 数据长度, 超时时间);    // 串口发送（阻塞方式）
HAL_UART_Receive(&串口句柄, 数据指针, 数据长度, 超时时间);     // 串口接收（阻塞方式）

HAL_UART_Transmit_IT(&串口句柄, 数据指针, 数据长度);           // 串口发送（中断方式）
HAL_UART_Receive_IT(&串口句柄, 数据指针, 数据长度);            // 串口接收（中断方式）

HAL_UART_Transmit_DMA(&串口句柄, 数据指针, 数据长度);          // 串口发送（DMA方式）
HAL_UART_Receive_DMA(&串口句柄, 数据指针, 数据长度);           // 串口接收（DMA方式）

HAL_UART_TxCpltCallback(UART_HandleTypeDef *串口句柄);       // UART发送完成回调（中断/DMA）
HAL_UART_RxCpltCallback(UART_HandleTypeDef *串口句柄);       // UART接收完成回调（中断/DMA）
HAL_UARTEx_RxEventCallback(UART_HandleTypeDef *串口句柄, uint16_t 数据长度);  // UART接收事件回调（如IDLE触发接收长度）

_HAL_DMA_DISABLE_IT(&DMA指针, 要关闭的中断);                  // 关闭DMA传输过半中断
//报错解决办法：在usart.h加入extern DMA_HandleTypeDef hdma_usart1_rx;
