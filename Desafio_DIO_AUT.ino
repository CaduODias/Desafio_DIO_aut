const int ldrPin = A0;       //  analógico para o LDR
const int relePin = 4;      //   digital para o relé

int thresholdValor = 344;      //  valor de limiar

void setup() {
  pinMode(relePin, OUTPUT);  //  pino do relé saída
  Serial.begin(9600);        
}

void loop() {
  int ldrValor = analogRead(ldrPin);  //  ler valor do ldr
  Serial.print("LDR Valor: ");
  Serial.print(ldrValor);
  Serial.print(", Threshold: ");
  Serial.println(thresholdValor);

  if (ldrValor > thresholdValor) {
    digitalWrite(relePin, HIGH); // ativa rele (acende a lampada)
  } else {
    digitalWrite(relePin, LOW);  // desativa (apaga a lampada)
  }

  delay(1000); // 
}
