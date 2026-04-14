void setup()
 {
  pinMode(5,INPUT);//SENSOR
  pinMode(6,OUTPUT);//RELAY
  pinMode(7,OUTPUT);//RED LED
  pinMode(8,OUTPUT);//BUZZER
  pinMode(9,OUTPUT);//GREEN LED
  
}


void loop() 
{
  if(digitalRead(5)==HIGH)
  {
   digitalWrite(6,LOW);//relay on
   digitalWrite(7,HIGH);//RED LED ON
   digitalWrite(8,HIGH);// BUZZER ON
   digitalWrite(9,LOW);//GREEN LED OFF
  }
else
{
  digitalWrite(6,HIGH);//RELAY OFF
  digitalWrite(7,LOW);// RED LED OFF
  digitalWrite(8,LOW);//BUZZER OFF
  digitalWrite(9,HIGH);//GREEN LED ON
}
}
