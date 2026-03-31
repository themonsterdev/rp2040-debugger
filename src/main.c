#include <stdio.h>
#include "pico/stdlib.h"
#include "hardware/uart.h"
#include "hardware/clocks.h"

int main(void) {
	set_sys_clock_khz(120000, true);

	stdio_init_all(); 
	sleep_ms(2000);

	while ( true )
	{
		int c = getchar_timeout_us(0);
		if ( c != PICO_ERROR_TIMEOUT )
		{
			putchar(c); 
		}
	}
}
