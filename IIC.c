// 常用函数表

HAL_I2C_Master_Transmit(&I2C句柄, 设备地址, 数据指针, 数据长度, 超时时间);   // 主机发送数据（阻塞方式）
HAL_I2C_Master_Receive(&I2C句柄, 设备地址, 数据指针, 数据长度, 超时时间);    // 主机接收数据（阻塞方式）

HAL_I2C_Master_Transmit_IT(&I2C句柄, 设备地址, 数据指针, 数据长度);          // 主机发送数据（中断方式）
HAL_I2C_Master_Receive_IT(&I2C句柄, 设备地址, 数据指针, 数据长度);           // 主机接收数据（中断方式）

HAL_I2C_Master_Transmit_DMA(&I2C句柄, 设备地址, 数据指针, 数据长度);         // 主机发送数据（DMA方式）
HAL_I2C_Master_Receive_DMA(&I2C句柄, 设备地址, 数据指针, 数据长度);          // 主机接收数据（DMA方式）

HAL_I2C_MasterTxCpltCallback(I2C_HandleTypeDef *I2C句柄);    // I2C主机发送完成回调（中断/DMA）
HAL_I2C_MasterRxCpltCallback(I2C_HandleTypeDef *I2C句柄);    // I2C主机接收完成回调（中断/DMA）
