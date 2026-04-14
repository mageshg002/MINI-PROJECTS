void setup()
{
  pinMode(5,INPUT);//sensor do
  pinMode(6,OUTPUT);//BUZZER
  pinMode(7,OUTPUT);//RED
  pinMode(8,OUTPUT);//GREEN
}
void loop()
{
  if(digitalRead(5)==HIGH)
{
  digitalWrite(6,HIGH); // BUZZER ON
  digitalWrite(7,HIGH);// RED LED ON
  digitalWrite(8,LOW); // GREEN LED OFF
}
 else
{
  digitalWrite(6,LOW); //BUZZER OFF
  digitalWrite(7,LOW); //RED LED OFF
  digitalWrite(8,HIGH); // GREEN LED ON
}
}


 
