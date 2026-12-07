// 常用函数表

HAL_TIM_Base_Start(&定时器句柄);                    // 启动基本定时器（不带中断）
HAL_TIM_Base_Start_IT(&定时器句柄);                 // 启动基本定时器（中断方式）
HAL_TIM_Base_Stop(&定时器句柄);                     // 停止基本定时器（不带中断）
HAL_TIM_Base_Stop_IT(&定时器句柄);                  // 停止基本定时器（中断方式）

HAL_TIM_PWM_Start(&定时器句柄, 通道);               // 启动PWM输出
HAL_TIM_PWM_Stop(&定时器句柄, 通道);                // 停止PWM输出

HAL_TIM_IC_Start(&定时器句柄, 通道);                // 启动输入捕获
HAL_TIM_IC_Stop(&定时器句柄, 通道);                 // 停止输入捕获

HAL_TIM_Encoder_Start(&定时器句柄, 通道组合);        // 启动编码器模式
HAL_TIM_Encoder_Stop(&定时器句柄, 通道组合);         // 停止编码器模式

HAL_TIM_PeriodElapsedCallback(TIM_HandleTypeDef *定时器句柄); // 定时器周期溢出回调
HAL_TIM_IC_CaptureCallback(TIM_HandleTypeDef *定时器句柄);    // 定时器输入捕获完成回调
HAL_TIM_PWM_PulseFinishedCallback(TIM_HandleTypeDef *定时器句柄); // PWM脉冲完成回调

__HAL_TIM_GET_AUTORELOAD(&定时器句柄);              // 读取自动重装载寄存器（ARR）的值
__HAL_TIM_SET_AUTORELOAD(&定时器句柄, 值);          // 设置自动重装载寄存器（ARR）
__HAL_TIM_SET_PRESCALER(&定时器句柄, 值);           // 设置预分频器（PSC）
__HAL_TIM_GET_COUNTER(&定时器句柄);                 // 读取计数器（CNT）当前值
__HAL_TIM_SET_COUNTER(&定时器句柄, 值);             // 设置计数器（CNT）当前值
__HAL_TIM_GET_FLAG(&定时器句柄, 标志位);            // 获取定时器标志位的值，例：TIM_FLAG_TRIGGER为触发器中断标志位
__HAL_TIM_CLEAR_FLAG(&定时器句柄, 标志位);          // 清0标志位
__HAL_TIM_SET_COMPARE(&定时器句柄, 定时器通道，值);  // 设置比较寄存器
