/* See COPYRIGHT for copyright information. */

#ifndef _CONSOLE_H_
#define _CONSOLE_H_
#ifndef JOS_KERNEL
# error "This is a JOS kernel header; user programs should not #include it"
#endif

#include <inc/types.h>

#define MONO_BASE	0x3B4
#define MONO_BUF	0xB0000
#define CGA_BASE	0x3D4
#define CGA_BUF		0xB8000

#define CRT_ROWS	25
#define CRT_COLS	80
#define CRT_SIZE	(CRT_ROWS * CRT_COLS)

// extra point for lab 1
void cons_setcolor(uint8_t attr);
uint8_t cons_getcolor(void);

#define VGA_ATTR(bg, fg) (((bg) << 4) | (fg))

#define VGA_COLOR_BLACK 0x0
#define VGA_COLOR_RED   0x4
#define VGA_COLOR_GREEN 0x2
#define VGA_COLOR_YELLOW 0xE
#define VGA_COLOR_CYAN  0x3
#define VGA_COLOR_MAGENTA 0x5
#define VGA_COLOR_WHITE 0xF
// end of extra point for lab 1


void cons_init(void);
int cons_getc(void);

void kbd_intr(void); // irq 1
void serial_intr(void); // irq 4

#endif /* _CONSOLE_H_ */
