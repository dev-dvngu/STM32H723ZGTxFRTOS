
#include "functions.h"
#include "usart.h"

void mDebugPrint(const char* msg, ...)
{
    va_list args;
    va_start(args, msg);
    char buffer[256];
    vsnprintf(buffer, sizeof(buffer), msg, args);
    va_end(args);
    HAL_UART_Transmit(&huart1, (uint8_t *)buffer, strlen(buffer), HAL_MAX_DELAY);
}