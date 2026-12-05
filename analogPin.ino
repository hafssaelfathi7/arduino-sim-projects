// C++ code
//
int redPin=9;
void setup()
{
  pinMode(redPin,OUTPUT);  
}

void loop()
{
  analogWrite(redPin,255);
  delay(1000);
  analogWrite(redPin,60);
  delay(1000);
}