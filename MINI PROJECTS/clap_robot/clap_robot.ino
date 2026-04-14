int singleclap = 0;
int doubleclap = 0;
unsigned long currentclap = 10000;
unsigned long prevclap = 10000;
int forward = 0;

void setup() {
  // put your setup code here, to run once:
Serial.begin(9600);
pinMode(A1, INPUT);
  pinMode(2, OUTPUT);
  pinMode(3, OUTPUT);
  pinMode(4, OUTPUT);
  pinMode(5, OUTPUT);

  digitalWrite(2, HIGH);   
  digitalWrite(3, HIGH);    
  digitalWrite(4, HIGH);   
  digitalWrite(5, HIGH);
}

void loop() {
  // put your main code here, to run repeatedly:
  
int a=analogRead(A1);
if(a < 200)
{
  currentclap = millis();
  if(((currentclap-prevclap)<1000))
  {
    doubleclap = 1;
    singleclap = 0;
  }
  else
  {
    singleclap = 1;
    doubleclap = 0;
  }

  Serial.println(a);
  prevclap = millis();
  delay(100);
}

if(singleclap == 1)
{
  if(forward == 0)
  {
    digitalWrite(2, LOW);   
    digitalWrite(3, HIGH);    
    digitalWrite(4, LOW);   
    digitalWrite(5, HIGH);
    forward = 1;
  }
  else
  {
    digitalWrite(2, LOW);   
    digitalWrite(3, HIGH);    
    digitalWrite(4, HIGH);   
    digitalWrite(5, LOW);
    forward = 0;
  }
  singleclap = 0;
}
else if(doubleclap == 1)
{
  digitalWrite(2, HIGH);   
  digitalWrite(3, HIGH);    
  digitalWrite(4, HIGH);   
  digitalWrite(5, HIGH);
  doubleclap = 0;
}
}


