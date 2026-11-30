#include <IRremote.h>
 
// #define IR_DATA 7
const int IR_DATA = 7;
#define RED 2
#define GREEN 3
#define BLUE 4

IRrecv irrecv(IR_DATA);
decode_results results;

void setup() 
{
  pinMode(RED, OUTPUT);
  pinMode(GREEN, OUTPUT);
  pinMode(BLUE, OUTPUT);
  // pinMode(IR_DATA, INPUT);
  testDiodes();
  Serial.begin(9600);   
  irrecv.enableIRIn();
  irrecv.blink13(true); 
}

void loop() 
{
if (irrecv.decode(&results)){
    Serial.println(results.value, HEX);
    Serial.println(results.decode_type);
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

void testDiodes() {
  digitalWrite(RED, HIGH);
  delay(200);
  digitalWrite(RED, LOW);
  digitalWrite(GREEN, HIGH);
  delay(200);
  digitalWrite(GREEN, LOW);
  digitalWrite(BLUE, HIGH);
  delay(200);
  digitalWrite(BLUE, LOW);
}
