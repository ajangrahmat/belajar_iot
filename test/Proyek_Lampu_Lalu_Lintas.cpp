#include <Arduino.h>
#include <ArduLiteESP.h>

Digital lampuHijau{25, OUT};
Digital lampuKuning{26, OUT};
Digital lampuMerah{27, OUT};

void main() {

  forever() {
    lampuHijau.on();
    lampuKuning.off();
    lampuMerah.off();
    wait(5000);
    lampuHijau.off();
    lampuKuning.on();
    lampuMerah.off();
    wait(2000);
    lampuHijau.off();
    lampuKuning.off();
    lampuMerah.on();
    wait(6000);
  }
}