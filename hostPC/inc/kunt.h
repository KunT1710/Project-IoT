/**
 * @file       kunt.h
 * @copyright
 * @license
 * @version    1.0.0
 * @date
 * @author     Nguyen Van Truong
 * @brief      Lib developed by Nguyen Van Truong (KunT) with the purpose of building a layered architecture
 *             to avoid direct calls
 *             All manually written code includes detailed descriptions and usage instructions for better maintainability
 *             and clarity.
 *
 *
 * @note
 * @example
 *
 *
 *
 *
 */

/* Define to prevent recursive inclusion ------------------------------ */
#ifndef __KUNT_H
#define __KUNT_H

/* Includes ----------------------------------------------------------- */
#include <stdio.h>
#include <stdint.h>
#include <windows.h>

/* Public defines ----------------------------------------------------- */
#define _CRT_SECURE_NO_WARNINGS

#define BUFFER_SIZE 256
/* Public enumerate/structure ----------------------------------------- */

/* Public macros ------------------------------------------------------ */
/* Public variables --------------------------------------------------- */
/* Public function prototypes ----------------------------------------- */
HANDLE open_port(const char *device, unsigned long baud_rate, unsigned char bit_size, unsigned char parity);

int uart_transmit(HANDLE port, unsigned char *TX_buf, unsigned int TX_buf_len);

int uart_receive(HANDLE port, int *RX_buf_len, unsigned char *RX_buf);

#endif
/* End of file -------------------------------------------------------- */