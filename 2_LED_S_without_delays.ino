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
  
  digitalWrite(adhi, LOW);
  
  digitalWrite(adhi,HIGH);
  
  digitalWrite(sai, LOW);
  

  
}