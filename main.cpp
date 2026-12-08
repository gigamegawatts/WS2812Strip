#include <stdio.h>
#include "pico/stdlib.h"

#include <PicoLed.hpp>
#include <Effects/Marquee.hpp>
#include <Effects/Stars.hpp>
#include <Effects/Comet.hpp>
#include <Effects/Bounce.hpp>
#include <Effects/Particles.hpp>

#define LED_PIN 22
#define LED_LENGTH 144

int main()
{
    stdio_init_all();

    // 0. Initialize LED strip
    printf("0. Initialize LED strip\n");
    auto ledStrip = PicoLed::addLeds<PicoLed::WS2812B>(pio0, 0, LED_PIN, LED_LENGTH, PicoLed::FORMAT_GRB);
    ledStrip.setBrightness(64);
    printf("Initialized LED strip  !\n");

    // Fill rainbow from red to blue 
    printf("Set rainbow colors!\n");
    ledStrip.fillRainbow(0, 255 / LED_LENGTH);
    ledStrip.show();


    while (1)
    {
        auto lastColor = ledStrip.getPixelColor(LED_LENGTH - 1);
        for (int i = LED_LENGTH - 1; i > 0; --i)
        {
            ledStrip.setPixelColor(i, ledStrip.getPixelColor(i - 1));
        }
        ledStrip.setPixelColor(0, lastColor);
        ledStrip.show();
        sleep_ms(10);
    }


}
