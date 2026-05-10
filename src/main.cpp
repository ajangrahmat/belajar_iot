#include <Arduino.h>
#include <ArduLiteESP.h>

Digital led{2, OUT};

void main() {

  forever() {
    led.toggle();
    wait(500);
  }

}
