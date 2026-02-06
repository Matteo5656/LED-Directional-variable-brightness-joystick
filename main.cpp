#include "mbed.h"
PwmOut led1(p26);
PwmOut led2(p25);
PwmOut led3(p24);
PwmOut led4(p23);

Serial pc(USBTX,USBRX); // Communicating with PC
AnalogIn VRx(p19); // Input from the joystick
AnalogIn VRy(p20); // Input from the joystick
DigitalIn SW(p5,PullUp); // The joystick press indicator

int main() {
int on=1;
int off=0;
float varX; // For storing VRx
float varY; // For storing VRy
  while(1) {
    varX = VRx; // Get VRx
    varY = VRy; // Get VRx
    // Display the values in the serial terminal
    pc.printf("VRx = %f and VRy = %f \n\r",varX,varY);


 if (varX > 0.55){
     led1 = ((varX - 0.55)/0.45);
 }
 else {
     led1 = 0;
 }

 if (varY > 0.55){
     led2 = ((varY - 0.55)/0.45);
 }
 else{
     led2 = 0;
 }

 if (varY < 0.45){
     led4 = (1-(varY/0.45));
 }
 else{
     led4 = 0;
 }

if (varX < 0.45){
    led3 = (1-(varX/0.45));
}
else{
    led3 = 0;
}



    if (SW==0) {
        
            led1 = 1;
            led2 = on;
            led3 =on;
            led4 =on;
            wait(0.5);
            led1 = off;
            led2 =off;
            led3 =off;
            led4 =off;
            wait(0.5);
    }


   wait(0.1);
  }
}
