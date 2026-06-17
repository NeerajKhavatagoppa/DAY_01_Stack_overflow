int depth = 0;

void overflow()
{
    int localArray[50];  // 50 integers = 100 bytes on Uno
    
    depth++;
    
    Serial.print("Depth: ");
    Serial.print(depth);
    
    Serial.print("  Address: ");
    Serial.println((unsigned int)&localArray[0], HEX);
    
    overflow();  // Recursive call
}

void setup() 
{
    Serial.begin(9600);
    
    Serial.println("=== Stack Overflow Demo ===");
    
    overflow();
}

void loop() 
{

}