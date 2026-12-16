#define sai 6
#define adhi 7

void setup()
{
  pinMode(sai, OUTPUT);
  pinMode(adhi, OUTPUT);
}

void loop()
{
  digitalWrite(sai, HIGH);
  delay(1000);
  digitalWrite(adhi, LOW);
  
  digitalWrite(adhi,HIGH);
  delay(1000);
  digitalWrite(sai, LOW);
  

  
}