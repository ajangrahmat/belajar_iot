#include <Arduino.h>
#include <ArduLiteESP.h>

Digital tombol{4, IN};
Digital lampuHijau(25, OUT);
Digital lampuMerah(27, OUT);
boolean statusTombol = false;

void ledBlink(){
  forever() {
    lampuMerah.on();
    wait(3000);
    lampuMerah.off();
    wait(3000);
  }
}

void fungsiTombol() {
  forever() {
    statusTombol = tombol.read();
    uart.sendLine(statusTombol);
    if (statusTombol == true) {
      lampuHijau.on();
    } else {
      lampuHijau.off();
    }
    wait(500);
  }
}

void main() {
  uart.begin(115200);
  Task t1(fungsiTombol, "fungsi tombol");
  Task t2(ledBlink, "led blink");
}