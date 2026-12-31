
Botao 3 leds
 · INO
// Canal Meu Eletrônico
// Um botão e três LEDs: cada aperto acende o próximo LED e apaga o anterior.
 
const int VERDE = 21;
const int AMARELO = 22;
const int VERMELHO = 23;
const int BOTAO = 4;
 
int vez = 0;  // 0 = todos apagados
 
void setup() {
  pinMode(VERDE, OUTPUT);
  pinMode(AMARELO, OUTPUT);
  pinMode(VERMELHO, OUTPUT);
  pinMode(BOTAO, INPUT_PULLUP);  // solto = HIGH, apertado = LOW
}
 
void loop() {
  if (digitalRead(BOTAO) == LOW) {
    vez = vez + 1;            // passa a vez
    if (vez == 4) vez = 1;    // depois do vermelho, volta ao verde
 
    digitalWrite(VERDE, vez == 1);
    digitalWrite(AMARELO, vez == 2);
    digitalWrite(VERMELHO, vez == 3);
 
    delay(50);                // ignora a "tremida" do botão
    while (digitalRead(BOTAO) == LOW) {
      delay(10);              // espera soltar
    }
    delay(50);
  }
}
 
