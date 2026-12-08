# WS2812Strip
Displays a gradient of colors from red to blue on a WS2812b LED strip, then cycles the colors in a rotating loop. 

Requires

## Connection
Runs on a Raspberry Pico.  For all but the shortest LED strips, will need to use a level shifter to convert the signal for the GPIO pin to 5V.  I used a SN74HCT245 chip.  A 1000uF capacitor should be put across the 5V and GND pins.  For all but the shortest LED strips, an external 5V power supply must be used.

## Dependencies

Requires ForsakenNGS's PicoLED library: https://github.com/ForsakenNGS/PicoLED 
