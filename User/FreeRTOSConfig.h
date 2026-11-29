/*
 * FreeRTOS Kernel V11.1.0
 * Copyright (C) 2021 Amazon.com, Inc. or its affiliates. All Rights Reserved.
 *
 * SPDX-License-Identifier: MIT
 *
 * Permission is hereby granted, free of charge, to any person obtaining a copy of
 * this software and associated documentation files (the "Software"), to deal in
 * the Software without restriction, including without limitation the rights to
 * use, copy, modify, merge, publish, distribute, sublicense, and/or sell copies of
 * the Software, and to permit persons to whom the Software is furnished to do so,
 * subject to the following conditions:
 *
 * The above copyright notice and this permission notice shall be included in all
 * copies or substantial portions of the Software.
 *
 * THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
 * IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY, FITNESS
 * FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE AUTHORS OR
 * COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER LIABILITY, WHETHER
 * IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM, OUT OF OR IN
 * CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN THE SOFTWARE.
 *
 * https://www.FreeRTOS.org
 * https://github.com/FreeRTOS
 *
 */

/*******************************************************************************
 * 本文件是 FreeRTOSConfig.h 的示例配置文件，对每一项配置都给出了简要的中文说明。
 * 更详细的说明请参阅在线文档与参考手册：
 * https://www.freertos.org/a00110.html
 *
 * 说明：文件顶部的版权声明与 MIT 许可证文本保留英文原文，以保持其法律效力，
 *       请勿删除；其余全部注释均已翻译为中文。
 *
 * 用方括号 '[' 和 ']' 括起来的常量值，必须在本文件能够通过编译之前填写完整。
 *
 * 如果所用 RTOS 移植包已经自带了 FreeRTOSConfig.h，请优先使用移植包提供的版本，
 * 而不是这个通用模板文件。
 ******************************************************************************/

#ifndef FREERTOS_CONFIG_H
#define FREERTOS_CONFIG_H

/******************************************************************************/
/* 硬件描述相关定义 ***********************************************************/
/******************************************************************************/

/* 大多数情况下，configCPU_CLOCK_HZ 必须设置为“驱动内核周期节拍中断的那个外设”的时钟频率。
 * 默认值为 20MHz，与 QEMU 演示工程的设置一致。你的实际应用肯定需要不同的数值，
 * 请务必正确设置。该值在多数（但并非所有）情况下等于系统主时钟频率。 */
#define configCPU_CLOCK_HZ    ( ( unsigned long ) 72000000 )

/* configSYSTICK_CLOCK_HZ 是仅供 ARM Cortex-M 移植使用的可选参数。
 *
 * 默认情况下，ARM Cortex-M 移植使用 Cortex-M 的 SysTick 定时器产生 RTOS 节拍中断。
 * 大多数 Cortex-M 单片机的 SysTick 定时器与内核同频运行——此时不需要
 * configSYSTICK_CLOCK_HZ，应保持不定义。如果 SysTick 定时器的时钟频率与内核不同，
 * 则按常规把 configCPU_CLOCK_HZ 设为内核时钟频率，并把 configSYSTICK_CLOCK_HZ
 * 设为 SysTick 的时钟频率。不定义时该参数不生效。
 * 默认值为不定义（已被注释掉）。如需使用，请取消注释并填入合适的值。 */

/*
 #define configSYSTICK_CLOCK_HZ                  [平台相关值]
 */

/******************************************************************************/
/* 调度行为相关定义 ***********************************************************/
/******************************************************************************/

/* configTICK_RATE_HZ 设置节拍中断的频率（单位 Hz），通常由 configCPU_CLOCK_HZ 计算得出。 */
#define configTICK_RATE_HZ                         100

/* configUSE_PREEMPTION 置 1：使用抢占式调度。
 * 置 0：使用协作式（co-operative）调度。
 * 参见 https://www.freertos.org/single-core-amp-smp-rtos-scheduling.html。 */
#define configUSE_PREEMPTION                       1

/* configUSE_TIME_SLICING 置 1：调度器在每个节拍中断时，会在同优先级的就绪态任务之间切换。
 * 置 0：不允许调度器仅仅因为发生了节拍中断，就在就绪态任务之间切换。
 * 参见 https://freertos.org/single-core-amp-smp-rtos-scheduling.html。 */
#define configUSE_TIME_SLICING                     1

/* configUSE_PORT_OPTIMISED_TASK_SELECTION 置 1：使用针对目标硬件指令集优化的算法
 * （通常是“前导零计数”汇编指令）来选择下一个要运行的任务。
 * 置 0：使用适用于所有 FreeRTOS 移植的通用 C 算法来选择下一个要运行的任务。
 * 并非所有 FreeRTOS 移植都提供该选项。未定义时默认为 0。 */
#define configUSE_PORT_OPTIMISED_TASK_SELECTION    0

/* configUSE_TICKLESS_IDLE 置 1：使用低功耗的无节拍（tickless）模式。
 * 置 0：节拍中断始终保持运行。并非所有 FreeRTOS 移植都支持无节拍模式。
 * 参见 https://www.freertos.org/low-power-tickless-rtos.html
 * 未定义时默认为 0。 */
#define configUSE_TICKLESS_IDLE                    0

/* configMAX_PRIORITIES 设置可用的任务优先级数量。任务优先级可设为
 * 0 到 (configMAX_PRIORITIES - 1)，其中 0 为最低优先级。 */
#define configMAX_PRIORITIES                       5

/* configMINIMAL_STACK_SIZE 定义空闲任务所使用的栈大小
 * （单位是“字”，不是字节！）。内核不会把这个常量用于其他任何用途。
 * 演示程序使用该常量，是为了让演示代码在不同硬件架构之间具有一定的可移植性。 */
#define configMINIMAL_STACK_SIZE                   128

/* configMAX_TASK_NAME_LEN 设置任务可读名称的最大长度（单位：字符），包含结尾的 '\0'。 */
#define configMAX_TASK_NAME_LEN                    16

/* 时间以“节拍（tick）”为单位计量——即 RTOS 内核启动以来节拍中断发生的次数。
 * 节拍计数值保存在 TickType_t 类型的变量中。
 *
 * configTICK_TYPE_WIDTH_IN_BITS 控制 TickType_t 的类型（也就是它的位宽）：
 *
 * 定义为 TICK_TYPE_WIDTH_16_BITS：TickType_t 被定义为无符号 16 位类型。
 *
 * 定义为 TICK_TYPE_WIDTH_32_BITS：TickType_t 被定义为无符号 32 位类型。
 *
 * 定义为 TICK_TYPE_WIDTH_64_BITS：TickType_t 被定义为无符号 64 位类型。 */
#define configTICK_TYPE_WIDTH_IN_BITS              TICK_TYPE_WIDTH_32_BITS

/* configIDLE_SHOULD_YIELD 置 1：如果存在可运行的、空闲优先级（优先级 0）的应用任务，
 * 空闲任务会把 CPU 让给该应用任务。置 0：空闲任务用完自己的整个时间片。
 * 未定义时默认为 1。 */
#define configIDLE_SHOULD_YIELD                    1

/* 每个任务都有一个任务通知数组。
 * configTASK_NOTIFICATION_ARRAY_ENTRIES 设置该数组的索引（元素）个数。
 * 参见 https://www.freertos.org/RTOS-task-notifications.html 未定义时默认为 1。 */
#define configTASK_NOTIFICATION_ARRAY_ENTRIES      1

/* configQUEUE_REGISTRY_SIZE 设置队列注册表中可以被引用的队列与信号量的最大数量。
 * 仅在使用“内核感知”调试器（kernel aware debugger）时需要。
 * 未定义时默认为 0。 */
#define configQUEUE_REGISTRY_SIZE                  0

/* configENABLE_BACKWARD_COMPATIBILITY 置 1：把旧版本 FreeRTOS 的函数名和数据类型
 * 映射到最新的等价名称上。未定义时默认为 1。 */
#define configENABLE_BACKWARD_COMPATIBILITY        0

/* 每个任务都有自己的一组指针数组，可用作线程局部存储（TLS）。
 * configNUM_THREAD_LOCAL_STORAGE_POINTERS 设置该数组的索引（元素）个数。
 * 参见 https://www.freertos.org/thread-local-storage-pointers.html
 * 未定义时默认为 0。 */
#define configNUM_THREAD_LOCAL_STORAGE_POINTERS    0

/* 当 configUSE_MINI_LIST_ITEM 置 0 时，MiniListItem_t 与 ListItem_t 完全相同。
 * 当 configUSE_MINI_LIST_ITEM 置 1 时，MiniListItem_t 比 ListItem_t 少 3 个字段，
 * 可以节省部分 RAM，代价是违反严格的别名（strict aliasing）规则——
 * 某些编译器依赖该规则进行优化。未定义时默认为 1。 */
#define configUSE_MINI_LIST_ITEM                   1

/* 设置 xTaskCreate() 中用于指定所创建任务栈大小的参数类型。
 * 同一类型也用于其他若干 API 调用，用来返回栈使用量的信息。
 * 未定义时默认为 size_t。 */
#define configSTACK_DEPTH_TYPE                     size_t

/* configMESSAGE_BUFFER_LENGTH_TYPE 设置用于保存写入消息缓冲区的每条消息长度的类型
 * （长度本身也会写入消息缓冲区）。未定义时默认为 size_t——但如果消息长度
 * 从不超过 uint8_t 能表示的范围，用 size_t 会浪费空间。 */
#define configMESSAGE_BUFFER_LENGTH_TYPE           size_t

/* 若 configHEAP_CLEAR_MEMORY_ON_FREE 置 1，则通过 pvPortMalloc() 分配的内存块
 * 在用 vPortFree() 释放时会被清零。未定义时默认为 0。 */
#define configHEAP_CLEAR_MEMORY_ON_FREE            1

/* vTaskList 和 vTaskGetRunTimeStats 这两个 API 以缓冲区作为参数，并假定
 * 缓冲区长度为 configSTATS_BUFFER_MAX_LENGTH。未定义时默认为 0xFFFF。
 * 新应用建议改用 vTaskListTasks 和 vTaskGetRunTimeStatistics 这两个 API，
 * 显式传入缓冲区长度，以避免内存被破坏。 */
#define configSTATS_BUFFER_MAX_LENGTH              0xFFFF

/* configUSE_NEWLIB_REENTRANT 置 1：为每个任务分配一个 newlib 可重入（reent）结构体。
 * 置 0：不支持 newlib 可重入结构体。未定义时默认为 0。
 *
 * 注意：newlib 支持是应大量用户需求而加入的，FreeRTOS 维护者本身并不使用也不测试它。
 * FreeRTOS 不对由此产生的 newlib 运行结果负责。用户必须熟悉 newlib，
 * 并提供必要的系统级桩（stub）实现。请注意（撰写本文时）当前的 newlib 设计
 * 实现的是系统级 malloc()，必须为其提供加锁机制。 */
#define configUSE_NEWLIB_REENTRANT                 0

/******************************************************************************/
/* 软件定时器相关定义 *********************************************************/
/******************************************************************************/

/* configUSE_TIMERS 置 1：在编译时包含软件定时器功能。置 0：不包含软件定时器功能。
 * 若置 1，必须把 FreeRTOS/source/timers.c 源文件加入编译。
 * 未定义时默认为 0。参见 https://www.freertos.org/RTOS-software-timer.html。 */
#define configUSE_TIMERS                1

/* configTIMER_TASK_PRIORITY 设置定时器任务所使用的优先级。仅在 configUSE_TIMERS 置 1 时有效。
 * 定时器任务是一个标准的 FreeRTOS 任务，其优先级与其他任务一样设置。
 * 参见 https://www.freertos.org/RTOS-software-timer-service-daemon-task.html
 * 仅在 configUSE_TIMERS 置 1 时有效。 */
#define configTIMER_TASK_PRIORITY       ( configMAX_PRIORITIES - 1 )

/* configTIMER_TASK_STACK_DEPTH 设置分配给定时器任务的栈大小
 * （单位是“字”，不是字节！）。定时器任务是一个标准的 FreeRTOS 任务。
 * 参见 https://www.freertos.org/RTOS-software-timer-service-daemon-task.html
 * 仅在 configUSE_TIMERS 置 1 时有效。 */
#define configTIMER_TASK_STACK_DEPTH    configMINIMAL_STACK_SIZE

/* configTIMER_QUEUE_LENGTH 设置用于向定时器任务发送命令的队列长度
 * （即队列可以容纳的独立条目数）。
 * 参见 https://www.freertos.org/RTOS-software-timer-service-daemon-task.html
 * 仅在 configUSE_TIMERS 置 1 时有效。 */
#define configTIMER_QUEUE_LENGTH        10

/******************************************************************************/
/* 事件组相关定义 *************************************************************/
/******************************************************************************/

/* configUSE_EVENT_GROUPS 置 1：在编译时包含事件组功能。置 0：不包含事件组功能。
 * 若置 1，必须把 FreeRTOS/source/event_groups.c 源文件加入编译。
 * 未定义时默认为 1。 */

#define configUSE_EVENT_GROUPS    1

/******************************************************************************/
/* 流缓冲区相关定义 ***********************************************************/
/******************************************************************************/

/* configUSE_STREAM_BUFFERS 置 1：在编译时包含流缓冲区功能。置 0：不包含流缓冲区功能。
 * 若置 1，必须把 FreeRTOS/source/stream_buffer.c 源文件加入编译。
 * 未定义时默认为 1。 */

#define configUSE_STREAM_BUFFERS    1

/******************************************************************************/
/* 内存分配相关定义 ***********************************************************/
/******************************************************************************/

/* configSUPPORT_STATIC_ALLOCATION 置 1：在编译时包含“使用静态分配内存创建 FreeRTOS 对象
 * （任务、队列等）”的 API 函数。置 0：不包含静态分配创建对象的能力。
 * 未定义时默认为 0。
 * 参见 https://www.freertos.org/Static_Vs_Dynamic_Memory_Allocation.html。 */
#define configSUPPORT_STATIC_ALLOCATION              1

/* configSUPPORT_DYNAMIC_ALLOCATION 置 1：在编译时包含“使用动态分配内存创建 FreeRTOS 对象
 * （任务、队列等）”的 API 函数。置 0：不包含动态分配创建对象的能力。
 * 未定义时默认为 1。
 * 参见 https://www.freertos.org/Static_Vs_Dynamic_Memory_Allocation.html。 */
#define configSUPPORT_DYNAMIC_ALLOCATION             1

/* 当编译中包含 heap_1.c、heap_2.c 或 heap_4.c 时，设置 FreeRTOS 堆的总大小（单位：字节）。
 * 该值默认为 4096 字节，但必须针对每个应用进行调整。
 * 注意：该堆会出现在 .bss 段中。参见 https://www.freertos.org/a00111.html。 */
#define configTOTAL_HEAP_SIZE                        4096

/* configAPPLICATION_ALLOCATED_HEAP 置 1：由应用程序自行分配用作 FreeRTOS 堆的数组。
 * 置 0：由链接器分配用作 FreeRTOS 堆的数组。未定义时默认为 0。 */
#define configAPPLICATION_ALLOCATED_HEAP             0

/* configSTACK_ALLOCATION_FROM_SEPARATE_HEAP 置 1：任务栈从 FreeRTOS 堆以外的地方分配。
 * 如果希望把栈放在快速内存中，这个选项很有用。置 0：任务栈来自标准 FreeRTOS 堆。
 * 置 1 时，应用开发者必须提供 pvPortMallocStack() 和 vPortFreeStack() 的实现。
 * 未定义时默认为 0。 */
#define configSTACK_ALLOCATION_FROM_SEPARATE_HEAP    0

/* configENABLE_HEAP_PROTECTOR 置 1：对 heap_4.c 和 heap_5.c 内部使用的堆块指针启用
 * 边界检查与混淆处理，以便帮助发现指针被破坏的问题。未定义时默认为 0。 */
#define configENABLE_HEAP_PROTECTOR                  0

/******************************************************************************/
/* 中断嵌套行为配置 ***********************************************************/
/******************************************************************************/

/* configKERNEL_INTERRUPT_PRIORITY 设置节拍中断和上下文切换所使用中断的优先级。
 * 并非所有 FreeRTOS 移植都支持。ARM Cortex-M 器件的相关信息请参见
 * https://www.freertos.org/RTOS-Cortex-M3-M4.html。 */
#define configKERNEL_INTERRUPT_PRIORITY          (15 << 4)

/* configMAX_SYSCALL_INTERRUPT_PRIORITY 设置一个中断优先级界限：数值高于该优先级的中断中
 * 不得调用 FreeRTOS API。优先级高于该值的中断永远不会被屏蔽，
 * 因此也永远不会被 RTOS 的活动所延迟。默认值设为最高中断优先级（0）。
 * 并非所有 FreeRTOS 移植都支持。ARM Cortex-M 器件的相关信息请参见
 * https://www.freertos.org/RTOS-Cortex-M3-M4.html。 */
#define configMAX_SYSCALL_INTERRUPT_PRIORITY     (5 << 4)

/* configMAX_SYSCALL_INTERRUPT_PRIORITY 的另一个名称——具体使用哪个名称
 * 取决于所用的 FreeRTOS 移植。 */
#define configMAX_API_CALL_INTERRUPT_PRIORITY    0

/******************************************************************************/
/* 钩子（Hook）与回调函数相关定义 *********************************************/
/******************************************************************************/

/* 把下面各个 configUSE_* 常量置 1：在编译时包含对应的钩子功能。
 * 置 0：不包含该钩子功能。对于置 1 的钩子，应用开发者需负责提供相应的钩子函数。
 * 参见 https://www.freertos.org/a00016.html。 */
#define configUSE_IDLE_HOOK                   0
#define configUSE_TICK_HOOK                   0
#define configUSE_MALLOC_FAILED_HOOK          0
#define configUSE_DAEMON_TASK_STARTUP_HOOK    0

/* configUSE_SB_COMPLETED_CALLBACK 置 1：为每个流缓冲区或消息缓冲区实例提供
 * 发送完成与接收完成回调。该选项置 1 时，可以使用
 * xStreamBufferCreateWithCallback() 和 xStreamBufferCreateStaticWithCallback()
 * （消息缓冲区有对应的 API）来创建带应用自定义回调的流缓冲区/消息缓冲区实例。
 * 未定义时默认为 0。 */
#define configUSE_SB_COMPLETED_CALLBACK       0

/* configCHECK_FOR_STACK_OVERFLOW 置 1 或 2：FreeRTOS 在上下文切换时检查栈溢出。
 * 置 0：不检查栈溢出。若设为 1，检查方式是在把任务上下文保存到其栈时，
 * 仅判断栈指针是否越界——速度快，但效果有限。若设为 2，检查方式是判断写入
 * 任务栈末尾的标记图案是否已被覆盖——速度较慢，但能捕获大多数（并非全部）栈溢出。
 * 当 configCHECK_FOR_STACK_OVERFLOW 置 1 时，应用开发者必须提供栈溢出回调函数。
 * 参见 https://www.freertos.org/Stacks-and-stack-overflow-checking.html
 * 未定义时默认为 0。 */
#define configCHECK_FOR_STACK_OVERFLOW        0

/******************************************************************************/
/* 运行时统计与任务统计信息相关定义 *******************************************/
/******************************************************************************/

/* configGENERATE_RUN_TIME_STATS 置 1：FreeRTOS 收集每个任务所占用处理时间的数据。
 * 置 0：不收集这些数据。置 1 时应用开发者需要提供一个时钟源。
 * 未定义时默认为 0。参见 https://www.freertos.org/rtos-run-time-stats.html。 */
#define configGENERATE_RUN_TIME_STATS           0

/* configUSE_TRACE_FACILITY 置 1：在任务结构体中包含额外的成员，
 * 供跟踪（trace）与可视化函数和工具使用。置 0：结构体中不包含这些额外信息。
 * 未定义时默认为 0。 */
#define configUSE_TRACE_FACILITY                0

/* 置 1：在编译时包含 vTaskList() 和 vTaskGetRunTimeStats() 函数。
 * 置 0：不包含这两个函数。这两个函数会引入对字符串格式化函数的依赖
 * （否则不存在该依赖），因此被单独分开控制。未定义时默认为 0。 */
#define configUSE_STATS_FORMATTING_FUNCTIONS    0

/******************************************************************************/
/* 协程（Co-routine）相关定义 *************************************************/
/******************************************************************************/

/* configUSE_CO_ROUTINES 置 1：在编译时包含协程功能；置 0：不包含协程功能。
 * 若要使用协程，必须把 croutine.c 加入工程。未定义时默认为 0。 */
#define configUSE_CO_ROUTINES              0

/* configMAX_CO_ROUTINE_PRIORITIES 定义应用协程可用的优先级数量。
 * 任意数量的协程可以共用同一个优先级。未定义时默认为 0。 */
#define configMAX_CO_ROUTINE_PRIORITIES    1

/******************************************************************************/
/* 调试辅助 *******************************************************************/
/******************************************************************************/

/* configASSERT() 与标准 C 的 assert() 语义相同。既可以把它定义为在断言失败时执行某个动作，
 * 也可以完全不定义（即注释掉或删除定义）以彻底移除断言。configASSERT() 可以定义为
 * 任何你想要的内容，例如：断言失败时调用一个函数，并把失败断言所在的文件名和行号
 * 传给它（例如 "vAssertCalled( __FILE__, __LINE__ )"）；也可以简单地关闭中断并进入
 * 死循环，让执行停在出错的那一行上，便于在调试器中查看。 */
#define configASSERT( x )         \
    if( ( x ) == 0 )              \
    {                             \
        taskDISABLE_INTERRUPTS(); \
        for( ; ; )                \
        ;                         \
    }

/******************************************************************************/
/* FreeRTOS MPU 专用定义 ******************************************************/
/******************************************************************************/

/* configINCLUDE_APPLICATION_DEFINED_PRIVILEGED_FUNCTIONS 置 1 时，
 * 应用开发者可以提供在特权模式下执行的函数。
 * 参见：https://www.freertos.org/a00110.html#configINCLUDE_APPLICATION_DEFINED_PRIVILEGED_FUNCTIONS
 * 未定义时默认为 0。仅用于 FreeRTOS Cortex-M MPU 移植，
 * 不用于标准 ARMv7-M Cortex-M 移植。 */
#define configINCLUDE_APPLICATION_DEFINED_PRIVILEGED_FUNCTIONS    0

/* 把 configTOTAL_MPU_REGIONS 设为目标硬件上实现的 MPU 区域数量，通常为 8 或 16。
 * 仅用于 FreeRTOS Cortex-M MPU 移植，不用于标准 ARMv7-M Cortex-M 移植。
 * 未定义时默认为 8。 */
#define configTOTAL_MPU_REGIONS                                   8

/* configTEX_S_C_B_FLASH 允许应用开发者覆盖“覆盖 Flash 的 MPU 区域”的
 * TEX、Shareable(S)、Cacheable(C)、Bufferable(B) 位的默认值。
 * 未定义时默认为 0x07UL（即 TEX=000、S=1、C=1、B=1）。
 * 仅用于 FreeRTOS Cortex-M MPU 移植，不用于标准 ARMv7-M Cortex-M 移植。 */
#define configTEX_S_C_B_FLASH                                     0x07UL

/* configTEX_S_C_B_SRAM 允许应用开发者覆盖“覆盖 RAM 的 MPU 区域”的
 * TEX、Shareable(S)、Cacheable(C)、Bufferable(B) 位的默认值。
 * 未定义时默认为 0x07UL（即 TEX=000、S=1、C=1、B=1）。
 * 仅用于 FreeRTOS Cortex-M MPU 移植，不用于标准 ARMv7-M Cortex-M 移植。 */
#define configTEX_S_C_B_SRAM                                      0x07UL

/* configENFORCE_SYSTEM_CALLS_FROM_KERNEL_ONLY 置 0：禁止任何源自内核代码之外的
 * 特权提升。置 1：允许应用任务提升特权。未定义时默认为 1。
 * 仅用于 FreeRTOS Cortex-M MPU 移植，不用于标准 ARMv7-M Cortex-M 移植。 */
#define configENFORCE_SYSTEM_CALLS_FROM_KERNEL_ONLY               1

/* configALLOW_UNPRIVILEGED_CRITICAL_SECTIONS 置 1：允许非特权任务进入临界区
 * （实际上是屏蔽中断）。置 0：禁止非特权任务进入临界区。未定义时默认为 1。
 * 仅用于 FreeRTOS Cortex-M MPU 移植，不用于标准 ARMv7-M Cortex-M 移植。 */
#define configALLOW_UNPRIVILEGED_CRITICAL_SECTIONS                0

/* FreeRTOS 内核 10.6.0 版引入了新的 v2 版 MPU 包装层，即 mpu_wrappers_v2.c。
 * configUSE_MPU_WRAPPERS_V1 置 0：使用新的 v2 版 MPU 包装层。
 * 置 1：使用旧的 v1 版 MPU 包装层（mpu_wrappers.c）。未定义时默认为 0。 */
#define configUSE_MPU_WRAPPERS_V1                                 0

/* 使用 v2 版 MPU 包装层时，把 configPROTECTED_KERNEL_OBJECT_POOL_SIZE 设为应用中
 * 内核对象的总数，包括任务、队列、信号量、互斥量、事件组、定时器、流缓冲区和消息缓冲区。
 * 应用在任何时刻拥有的内核对象数量都不能超过该值。 */
#define configPROTECTED_KERNEL_OBJECT_POOL_SIZE                   10

/* 使用 v2 版 MPU 包装层时，把 configSYSTEM_CALL_STACK_SIZE 设为系统调用栈的大小（单位：字）。
 * 每个任务都有一个该大小的静态分配内存缓冲区，用作执行系统调用的栈。
 * 例如：若 configSYSTEM_CALL_STACK_SIZE 定义为 128，应用中有 10 个任务，
 * 则系统调用栈占用的总内存为 128 * 10 = 1280 字。 */
#define configSYSTEM_CALL_STACK_SIZE                              128

/* 使用 v2 版 MPU 包装层时，configENABLE_ACCESS_CONTROL_LIST 置 1：启用
 * 访问控制列表（ACL）功能。启用 ACL 后，非特权任务默认无权访问除自身以外的
 * 任何内核对象。应用开发者需要使用相应的 API 显式授予非特权任务访问其所需
 * 内核对象的权限。未定义时默认为 0。 */
#define configENABLE_ACCESS_CONTROL_LIST                          1

/******************************************************************************/
/* SMP（对称多处理）专用配置定义 **********************************************/
/******************************************************************************/

/* 把 configNUMBER_OF_CORES 设为可用的处理器内核数量。未定义时默认为 1。 */

/*
 #define configNUMBER_OF_CORES                     [可用内核数量]
 */

/* 使用 SMP（即 configNUMBER_OF_CORES 大于 1）时，configRUN_MULTIPLE_PRIORITIES 置 0：
 * 仅当多个任务优先级不同时才允许它们同时运行，从而保持“只要高优先级任务可以运行，
 * 低优先级任务就不会运行”的原则。若 configRUN_MULTIPLE_PRIORITIES 置 1，
 * 不同优先级的多个任务可以同时运行——即高优先级任务和低优先级任务
 * 可能同时运行在不同的内核上。 */
#define configRUN_MULTIPLE_PRIORITIES             0

/* 使用 SMP（即 configNUMBER_OF_CORES 大于 1）时，configUSE_CORE_AFFINITY 置 1：
 * 启用内核亲和性（core affinity）功能。启用后，可以使用 vTaskCoreAffinitySet 和
 * vTaskCoreAffinityGet API 来设置和查询任务可以运行在哪些内核上。
 * 若 configUSE_CORE_AFFINITY 置 0，FreeRTOS 调度器可以自由地把任何任务
 * 放到任何可用内核上运行。 */
#define configUSE_CORE_AFFINITY                   0

/* 使用 SMP 且已启用内核亲和性功能时，configTASK_DEFAULT_CORE_AFFINITY 用于修改
 * 未指定亲和性掩码而创建的任务的默认内核亲和性掩码。设为 1 会让这类任务运行在内核 0 上；
 * 设为 (1 << portGET_CORE_ID()) 会让这类任务运行在当前内核上。
 * 当不支持在内核之间迁移任务（例如 TriCore）或需要控制遗留代码时，该配置项很有用。
 * 未定义时默认为 tskNO_AFFINITY。 */
#define configTASK_DEFAULT_CORE_AFFINITY          tskNO_AFFINITY

/* 使用 SMP（即 configNUMBER_OF_CORES 大于 1）时，若 configUSE_TASK_PREEMPTION_DISABLE 置 1，
 * 则可以使用 vTaskPreemptionDisable 和 vTaskPreemptionEnable API
 * 把单个任务设为抢占式模式或协作式模式。 */
#define configUSE_TASK_PREEMPTION_DISABLE         0

/* 使用 SMP（即 configNUMBER_OF_CORES 大于 1）时，configUSE_PASSIVE_IDLE_HOOK 置 1：
 * 允许应用开发者使用被动空闲任务钩子来添加后台功能，而不必额外承担一个任务的开销。
 * 未定义时默认为 0。 */
#define configUSE_PASSIVE_IDLE_HOOK               0

/* 使用 SMP（即 configNUMBER_OF_CORES 大于 1）时，configTIMER_SERVICE_TASK_CORE_AFFINITY
 * 允许应用开发者设置 RTOS 守护任务/定时器服务任务的内核亲和性。
 * 未定义时默认为 tskNO_AFFINITY。 */
#define configTIMER_SERVICE_TASK_CORE_AFFINITY    tskNO_AFFINITY


/******************************************************************************/
/* ARMv8-M 安全侧移植相关定义 *************************************************/
/******************************************************************************/

/* secureconfigMAX_SECURE_CONTEXTS 定义可以调用 ARMv8-M 芯片安全侧的任务最大数量。
 * 其他移植不使用该定义。 */
#define secureconfigMAX_SECURE_CONTEXTS        5

/* 定义内核是否提供 vApplicationGetIdleTaskMemory() 和 vApplicationGetTimerTaskMemory()
 * 的实现，以分别提供空闲任务和定时器任务所使用的内存。
 * 应用可以把 configKERNEL_PROVIDED_STATIC_MEMORY 置 0 或保持不定义，
 * 从而提供自己的 vApplicationGetIdleTaskMemory() 和 vApplicationGetTimerTaskMemory() 实现。 */
#define configKERNEL_PROVIDED_STATIC_MEMORY    1

/******************************************************************************/
/* ARMv8-M 移植专用配置定义 ***************************************************/
/******************************************************************************/

/* 在非安全侧运行 FreeRTOS 时，把 configENABLE_TRUSTZONE 置 1：
 * 启用 FreeRTOS ARMv8-M 移植中的 TrustZone 支持，使非安全的 FreeRTOS 任务
 * 可以调用从安全侧导出的（非安全可调用）函数。 */
#define configENABLE_TRUSTZONE            1

/* 如果应用开发者不想使用 TrustZone，但硬件又不支持关闭 TrustZone，
 * 则整个应用（包括 FreeRTOS 调度器）可以完全运行在安全侧，从不跳转到非安全侧。
 * 做法是：除了把 configENABLE_TRUSTZONE 置 0 之外，
 * 还要把 configRUN_FREERTOS_SECURE_ONLY 置 1。 */
#define configRUN_FREERTOS_SECURE_ONLY    1

/* configENABLE_MPU 置 1：启用内存保护单元（MPU）；置 0：不启用内存保护单元。 */
#define configENABLE_MPU                  1

/* configENABLE_FPU 置 1：启用浮点单元（FPU）；置 0：不启用浮点单元。 */
#define configENABLE_FPU                  1

/* configENABLE_MVE 置 1：启用 M 档向量扩展（MVE）支持；置 0：不启用 MVE 支持。
 * 该选项仅适用于 Cortex-M55 和 Cortex-M85 移植，因为 M 档向量扩展（MVE）
 * 只在这些架构上提供。对于 Cortex-M23、Cortex-M33 和 Cortex-M35P 移植，
 * configENABLE_MVE 必须保持不定义，或定义为 0。 */
#define configENABLE_MVE                  1

/******************************************************************************/
/* ARMv7-M 与 ARMv8-M 移植专用配置定义 ***************************************/
/******************************************************************************/

/* configCHECK_HANDLER_INSTALLATION 置 1：启用额外的断言，以校验应用是否正确安装了
 * FreeRTOS 的中断处理函数。
 *
 * 应用可以通过下列方式之一安装 FreeRTOS 中断处理函数：
 *   1. 直接路由  - 分别为 SVC 调用和 PendSV 中断安装 vPortSVCHandler 和
 *                  xPortPendSVHandler 函数。
 *   2. 间接路由  - 为 SVC 调用和 PendSV 中断安装各自独立的处理函数，
 *                  并在这些处理函数中把程序控制权转交给 vPortSVCHandler 和
 *                  xPortPendSVHandler 函数。
 * 使用间接路由的应用必须把 configCHECK_HANDLER_INSTALLATION 置 0。
 *
 * 未定义时默认为 1。 */
#define configCHECK_HANDLER_INSTALLATION    1

/******************************************************************************/
/* 功能包含与排除定义 *********************************************************/
/******************************************************************************/

/* 把下面各个 configUSE_* 常量置 1：在编译时包含对应功能；置 0：不包含对应功能。 */
#define configUSE_TASK_NOTIFICATIONS           1
#define configUSE_MUTEXES                      1
#define configUSE_RECURSIVE_MUTEXES            1
#define configUSE_COUNTING_SEMAPHORES          1
#define configUSE_QUEUE_SETS                   0
#define configUSE_APPLICATION_TASK_TAG         0

/* 把下面各个 INCLUDE_* 常量置 1：包含对应的 API 函数；置 0：不包含该 API 函数。
 * 大多数链接器即使常量置 1，也会移除未被使用的函数。 */
#define INCLUDE_vTaskPrioritySet               1
#define INCLUDE_uxTaskPriorityGet              1
#define INCLUDE_vTaskDelete                    1
#define INCLUDE_vTaskSuspend                   1
#define INCLUDE_xResumeFromISR                 1
#define INCLUDE_vTaskDelayUntil                1
#define INCLUDE_vTaskDelay                     1
#define INCLUDE_xTaskGetSchedulerState         1
#define INCLUDE_xTaskGetCurrentTaskHandle      1
#define INCLUDE_uxTaskGetStackHighWaterMark    0
#define INCLUDE_xTaskGetIdleTaskHandle         0
#define INCLUDE_eTaskGetState                  0
#define INCLUDE_xEventGroupSetBitFromISR       1
#define INCLUDE_xTimerPendFunctionCall         0
#define INCLUDE_xTaskAbortDelay                0
#define INCLUDE_xTaskGetHandle                 0
#define INCLUDE_xTaskResumeFromISR             1

#endif /* FREERTOS_CONFIG_H */
