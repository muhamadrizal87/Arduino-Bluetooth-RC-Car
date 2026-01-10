#define IN1 5
#define IN2 6
#define IN3 7
#define IN4 8
#define BUZZER 4
#define LED_HIJAU 2 
#define LED_MERAH 3 

void setup() {
  Serial.begin(9600);
  pinMode(IN1, OUTPUT); pinMode(IN2, OUTPUT);
  pinMode(IN3, OUTPUT); pinMode(IN4, OUTPUT);
  pinMode(BUZZER, OUTPUT);
  pinMode(LED_HIJAU, OUTPUT); 
  pinMode(LED_MERAH, OUTPUT);
  
  berhenti(); 
}

void loop() {
  if (Serial.available() > 0) {
    char data = Serial.read();
    
    if (data == 'F') { maju(); }
    else if (data == 'B') { mundur(); }
    else if (data == 'L') { kiri(); }
    else if (data == 'R') { kanan(); }
    else if (data == 'S') { berhenti(); } 
    
    else if (data == 'W') { digitalWrite(BUZZER, HIGH); }
    else if (data == 'w') { digitalWrite(BUZZER, LOW); }
    
    else if (data == 'U') { digitalWrite(LED_HIJAU, HIGH); }
    else if (data == 'u') { digitalWrite(LED_HIJAU, LOW); }
  }
}

void maju() {
  digitalWrite(LED_MERAH, LOW);
  digitalWrite(IN1, HIGH); digitalWrite(IN2, LOW);
  digitalWrite(IN3, HIGH); digitalWrite(IN4, LOW);
}

void mundur() {
  digitalWrite(LED_MERAH, HIGH);
  digitalWrite(IN1, LOW); digitalWrite(IN2, HIGH);
  digitalWrite(IN3, LOW); digitalWrite(IN4, HIGH);
}

void kiri() {
  digitalWrite(IN1, LOW);  digitalWrite(IN2, HIGH);
  digitalWrite(IN3, HIGH); digitalWrite(IN4, LOW);
}

void kanan() {
  digitalWrite(IN1, HIGH); digitalWrite(IN2, LOW);
  digitalWrite(IN3, LOW);  digitalWrite(IN4, HIGH);
}

void berhenti() {
  digitalWrite(LED_MERAH, LOW);
  digitalWrite(IN1, LOW); digitalWrite(IN2, LOW);
  digitalWrite(IN3, LOW); digitalWrite(IN4, LOW);
}