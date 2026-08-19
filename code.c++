int buttonPin = 7;  
int ledPin1 = 10;    
int ledPin2 = 9;     

int estado = 0;      

void setup() {
  pinMode(ledPin1, OUTPUT);
  pinMode(ledPin2, OUTPUT);
  pinMode(buttonPin, INPUT);
}

void loop() {
  if (digitalRead(buttonPin) == HIGH) {
    estado++; 

    if (estado == 1) {
      
      digitalWrite(ledPin1, HIGH);
      digitalWrite(ledPin2, LOW);
    } 
    else if (estado == 2) {
    
      digitalWrite(ledPin1, LOW);
      digitalWrite(ledPin2, HIGH);
    } 
    else {
    
      digitalWrite(ledPin1, LOW);
      digitalWrite(ledPin2, LOW);
      estado = 0; 
    }

    delay(300);
  }
}