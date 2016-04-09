#include "mbed.h"

Serial  pc( USBTX, USBRX );
BusOut  leds( LED4, LED3, LED2, LED1 );

int main()
{
    while (1) {
        if ( pc.readable() ) {
            leds    = pc.getc() - '0';
        }
    }
}
