void setup()
{
  pinMode(2, OUTPUT);// port 2 in output(5v)
  pinMode(4, OUTPUT);// port 4 in output(5v)
  pinMode(6, OUTPUT);// port 6 in output(5v)
}

void loop()
{
  
  digitalWrite(6, HIGH);//turn on the led 
  delay(3000); // delay 
  digitalWrite(6,LOW);//turn off the led 
  
  digitalWrite(4, HIGH);
  delay(500);
  digitalWrite(4, LOW);
  
  digitalWrite(2, HIGH);
  delay(3000);
  digitalWrite(2,LOW);
}
