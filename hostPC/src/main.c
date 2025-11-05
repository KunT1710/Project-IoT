/**
 * @file       main.c
 * @version    1.0.0
 * @date       2025-10-18
 * @brief
 * @author     Nguyen Van Truong
 */

#include "kunt.h"
#include <conio.h>
#include <windows.h>

int main(void)
{
  // Configuration parameters
  const char *com_port = "\\\\.\\COM7";
  unsigned long baud_rate = 115200;
  unsigned char bit_size = 8;
  unsigned char parity = NOPARITY;

  const char *message = "Helloword\r\n";

  return 0;
}
