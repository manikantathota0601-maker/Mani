#define sai 11
#define shiva 10
#define ram 12
void setup()
{
    pinMode(sai,OUTPUT);
    pinMode(shiva,OUTPUT);
    pinMode(ram,OUTPUT);
    }
void loop()
{
    digitalWrite(sai,HIGH);
    delay(1000);
    digitalWrite(shiva,LOW);
    digitalWrite(ram,LOW);
    delay(1000);
    digitalWrite(shiva,HIGH);
    delay(1000);
    digitalWrite(sai,LOW);
    digitalWrite(ram,LOW);
    delay(1000);
    digitalWrite(ram,HIGH);
    delay(1000);
    digitalWrite(sai,LOW);
    digitalWrite(shiva,LOW);
    delay(1000);
    }