char BTC;
void setup()
{
pinMode(2,OUTPUT); 
pinMode(3,OUTPUT); 
pinMode(4,OUTPUT); 
pinMode(5,OUTPUT); 
Serial.begin(9600);
}

void loop() 
{
if(Serial.available()>0)
{
  BTC=Serial.read();
  switch(BTC){

    case'F':
    FORWARD();
    break;

    case'B':
    BACKWARD();
    break;

    case'R':
    RIGHT();
    break;
    
    case'L':
    LEFT();
    break;

    case'S':
    STOP();
    break;

  }

}
}

void FORWARD()

{
  digitalWrite(2,HIGH);
  digitalWrite(3,LOW);
  digitalWrite(4,HIGH);
  digitalWrite(5,LOW);
}

void BACKWARD()
{
  digitalWrite(2,LOW);
  digitalWrite(3,HIGH);
  digitalWrite(4,LOW);
  digitalWrite(5,HIGH);
}


void LEFT()
{
  digitalWrite(2,HIGH);
  digitalWrite(3,LOW);
  digitalWrite(4,LOW);
  digitalWrite(5,HIGH);
}


void RIGHT()
{
  digitalWrite(2,LOW);
  digitalWrite(3,HIGH);
  digitalWrite(4,HIGH);
  digitalWrite(5,LOW);
}

void STOP()
{
  digitalWrite(2,LOW);
  digitalWrite(3,LOW);
  digitalWrite(4,LOW);
  digitalWrite(5,LOW);
}
