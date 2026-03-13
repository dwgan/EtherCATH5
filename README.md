# EtherCATH5

## CubeMX 重生成后检查清单

按下面顺序逐项检查，勾完再编译。

- [ ] 1. 检查 [cmake/stm32cubemx/CMakeLists.txt](/d:/Workspace/EtherCATH5/EtherCATH5/cmake/stm32cubemx/CMakeLists.txt) 的 `MX_Include_Dirs` 里仍然包含：

```cmake
${CMAKE_CURRENT_SOURCE_DIR}/../../Drivers/Middlewares/EtherCAT
${CMAKE_CURRENT_SOURCE_DIR}/../../Drivers/Middlewares/EtherCAT/inc
```

- [ ] 2. 检查 [cmake/stm32cubemx/CMakeLists.txt](/d:/Workspace/EtherCATH5/EtherCATH5/cmake/stm32cubemx/CMakeLists.txt) 的 `MX_Application_Src` 里仍然包含：

```cmake
${CMAKE_CURRENT_SOURCE_DIR}/../../Drivers/Middlewares/EtherCAT/src/hw_ax58100.c
${CMAKE_CURRENT_SOURCE_DIR}/../../Drivers/Middlewares/EtherCAT/src/ecatslv.c
${CMAKE_CURRENT_SOURCE_DIR}/../../Drivers/Middlewares/EtherCAT/src/ecatcoe.c
${CMAKE_CURRENT_SOURCE_DIR}/../../Drivers/Middlewares/EtherCAT/src/ecatappl.c
${CMAKE_CURRENT_SOURCE_DIR}/../../Drivers/Middlewares/EtherCAT/src/coeappl.c
${CMAKE_CURRENT_SOURCE_DIR}/../../Drivers/Middlewares/EtherCAT/src/mailbox.c
${CMAKE_CURRENT_SOURCE_DIR}/../../Drivers/Middlewares/EtherCAT/src/sdoserv.c
${CMAKE_CURRENT_SOURCE_DIR}/../../Drivers/Middlewares/EtherCAT/src/objdef.c
"${CMAKE_CURRENT_SOURCE_DIR}/../../Drivers/Middlewares/EtherCAT/src/EtherCAT Device.c"
${CMAKE_CURRENT_SOURCE_DIR}/../../Drivers/Middlewares/EtherCAT/app_etc_dbg.c
```

- [ ] 3. 检查 [Core/Src/main.c](/d:/Workspace/EtherCATH5/EtherCATH5/Core/Src/main.c) 的 `USER CODE BEGIN Includes` 里仍然包含：

```c
#include "hw_ax58100.h"
#include "app_etc_dbg.h"
#include "applInterface.h"
```

- [ ] 4. 检查 [Core/Src/main.c](/d:/Workspace/EtherCATH5/EtherCATH5/Core/Src/main.c) 的全局变量区仍然包含：

```c
OBJ_ETC_PD hETC_PD;
```

- [ ] 5. 检查 [Core/Src/main.c](/d:/Workspace/EtherCATH5/EtherCATH5/Core/Src/main.c) 在外设初始化后仍然调用：

```c
HW_Init();
MainInit();
ETC_PD_OBJ_Init(&hETC_PD);
```

- [ ] 6. 检查 [Core/Src/main.c](/d:/Workspace/EtherCATH5/EtherCATH5/Core/Src/main.c) 的主循环里仍然调用：

```c
MainLoop();
```

- [ ] 7. 检查 [Core/Src/stm32h5xx_it.c](/d:/Workspace/EtherCATH5/EtherCATH5/Core/Src/stm32h5xx_it.c) 的 `USER CODE BEGIN Includes` 里仍然包含：

```c
#include "ecatappl.h"
```

- [ ] 8. 检查 [Core/Src/stm32h5xx_it.c](/d:/Workspace/EtherCATH5/EtherCATH5/Core/Src/stm32h5xx_it.c) 的 `EXTI3_IRQHandler()` 里仍然包含：

```c
PDI_Isr();
HAL_GPIO_EXTI_IRQHandler(ECAT_SPI_INT_Pin);
```

- [ ] 9. 检查 [Drivers/Middlewares/EtherCAT/inc/hw_ax58100.h](/d:/Workspace/EtherCATH5/EtherCATH5/Drivers/Middlewares/EtherCAT/inc/hw_ax58100.h) 的中断宏仍然是：

```c
#define ACK_ESC_INT             HAL_GPIO_EXTI_IRQHandler(ECAT_SPI_INT_Pin);
#define ENABLE_ESC_INT()        HAL_NVIC_EnableIRQ(ECAT_SPI_INT_EXTI_IRQn);
#define DISABLE_ESC_INT()       HAL_NVIC_DisableIRQ(ECAT_SPI_INT_EXTI_IRQn);
```

- [ ] 10. 检查 [Drivers/Middlewares/EtherCAT/src/hw_ax58100.c](/d:/Workspace/EtherCATH5/EtherCATH5/Drivers/Middlewares/EtherCAT/src/hw_ax58100.c) 仍然包含：

```c
#include "gpio.h"
#include "tim.h"
```

- [ ] 11. 检查 [Drivers/Middlewares/EtherCAT/src/EtherCAT Device.c](/d:/Workspace/EtherCATH5/EtherCATH5/Drivers/Middlewares/EtherCAT/src/EtherCAT%20Device.c) 仍然保留这些修正：

```c
#include <string.h>
```

`REAL32` 映射要用 `memcpy`，`INT16` 要用 `INT16 *`，不要改回 `UINT16 *` / `UINT32 *` 强转赋值。

- [ ] 12. 最后执行编译验证：

```powershell
C:\Users\gdw\AppData\Local\stm32cube\bundles\cmake\4.0.1+st.3\bin\cmake.exe --build D:/Workspace/EtherCATH5/EtherCATH5/build/Debug --
```

## 常见失败现象对应检查项

- `fatal error: hw_ax58100.h: No such file or directory`
对应检查 1、2

- `fatal error: ecatappl.h: No such file or directory`
对应检查 1、2、7

- `PDI_Isr` 未声明或未定义
对应检查 7、8

- `MX_GPIO_Init` / `MX_TIM17_Init` implicit declaration
对应检查 10

- `ETC_IRQ_EXTI_IRQn` 未定义
对应检查 9

- `REAL32` / `INT16` pointer type 不匹配
对应检查 11
