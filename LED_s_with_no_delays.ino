#define sai 3
#define adhi 5
#define gopi 7

void setup()
{
    pinMode(sai, OUTPUT);
    pinMode(adhi, OUTPUT);
    pinMode(gopi, OUTPUT);
}

void loop()
{
    digitalWrite(sai, HIGH);
    
    digitalWrite(adhi, LOW);
    digitalWrite(gopi, LOW);
    
    digitalWrite(adhi, HIGH);
    
    digitalWrite(sai, LOW);
    digitalWrite(gopi, LOW);
    
    digitalWrite(gopi, HIGH);
    
    digitalWrite(sai, LOW);
    digitalWrite(adhi, LOW);
    
}