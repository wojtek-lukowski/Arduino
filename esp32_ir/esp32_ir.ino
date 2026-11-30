#include <IRremote.h>
 
const int IR_DATA = 34;
#define RED 26
#define GREEN 32
#define BLUE 25

IRrecv irrecv(IR_DATA);
decode_results results;

void setup() 
{
  pinMode(RED, OUTPUT);
  pinMode(GREEN, OUTPUT);
  pinMode(BLUE, OUTPUT);
  Serial.begin(9600);   
  Serial.println("Serial running");
  Serial.println();
  irrecv.enableIRIn();
  irrecv.blink13(true); 
}

void loop() 
{
if (irrecv.decode(&results)){
    Serial.println(results.value, HEX);
    irrecv.resume();
    handleInput(results.value);
  }
  delay(500);
}

void handleInput(unsigned long  val) {
  switch (val) {
    case 0xFF30CF:
      Serial.println("Pressed 1");
      light(RED);
      break;
    case 0xFF18E7:
      Serial.println("Pressed 2");
      light(GREEN);
      break;
    default:
      Serial.println("Something else");
      light(BLUE);
  }
}

void light(int val) {
      digitalWrite(val, HIGH);
      delay(1000);
      digitalWrite(val, LOW);
}

