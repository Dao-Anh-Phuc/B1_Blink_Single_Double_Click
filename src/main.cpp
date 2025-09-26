#include <Arduino.h>
#include "LED.h"
#include <OneButton.h>

LED led(LED_PIN, LED_ACT);

void btnPush();
void btnDoubleClick();
OneButton button(BTN_PIN, !BTN_ACT);

void setup()
{
    led.off();
    
    // Attach button events
    button.attachClick(btnPush);           // Single click -> flip LED
    button.attachDoubleClick(btnDoubleClick); // Double click -> blink LED
    
    // Updated methods to fix deprecation warnings
    button.setClickMs(250);      // Max time for single click (ms) - FIXED
    button.setDebounceMs(50);    // Debounce time (ms) - FIXED
    
    // Initialize serial for debugging (optional)
    Serial.begin(115200);
    Serial.println("OneButton Demo: Single=Flip, Double=Blink");
}

void loop()
{
    led.loop();
    button.tick();
}

void btnPush()
{
    Serial.println("Single click - LED flip");
    led.flip();
}

void btnDoubleClick()
{
    Serial.println("Double click - LED blink");
    led.blink(200);  // Blink with 200ms interval
}