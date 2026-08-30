int thig = 8;
int eccho =9;
int led1 = 4;
int led2 = 5;
int led3 = 6;
int buzzer = 10;

void setup(){
  pinMode(thig, OUTPUT);
  pinMode(eccho, INPUT);
  pinMode(led1, OUTPUT);
  pinMode(led2, OUTPUT);
  pinMode(led3, OUTPUT);
  pinMode(buzzer, OUTPUT);
}

void loop(){
  //enviando pulso
  digitalWrite(thig, LOW);
  delay(2);
  digitalWrite(thig, HIGH);
  delay(10);
  digitalWrite(thig, LOW);
  
  //recebendo eco
  long tempo=pulseIn(eccho, HIGH);
  int distancia = tempo*0.034/2;
  
  //condições de distancia
  if(distancia>35){//Alerta de que esta longe
   digitalWrite( led1,HIGH);
   digitalWrite( led2,LOW);
   digitalWrite( led3,LOW);
   digitalWrite( buzzer,LOW);
    
  }
  else if(distancia<=35 && distancia>=20){//Alerta de que esta se aproximando
    digitalWrite(led2,HIGH);
    digitalWrite( led1,LOW);
    digitalWrite( led3,LOW);
    digitalWrite( buzzer,LOW);
  }
  else if(distancia<20 && distancia>0){//Alerta de que esta muito perto
   digitalWrite(led3,HIGH);
   delay(100);
   digitalWrite(led3,LOW);
    delay(100);
   digitalWrite( led2,LOW);
   digitalWrite( led1,LOW);
  } 
}
