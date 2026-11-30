#include <IRremote.h>
 
// #define DATA 36
#define BLUE 32

// IRrecv irrecv(DATA);
// decode_results results;

void setup() 
{
  pinMode(BLUE, OUTPUT);
  Serial.begin(9600);   
  Serial.println("Serial running");
  Serial.println();
  // irrecv.enableIRIn();
  // irrecv.blink13(true);

  digitalWrite(BLUE, HIGH);                                                  
  delay(500);
  digitalWrite(BLUE, LOW);      
}

void loop() 
{
// if (irrecv.decode(&results)){
//         Serial.println(results.value, HEX);
//         irrecv.resume();
//   }
}
