int yellowPin=2;
int greenPin=4;
int redPin=6;
String userColor;
int userBlink;
String msg="Which color do you want? ";
String msg2="Chosen color: ";
String msg3="How many times? ";
String falseColor="Please choose between red/green/yellow.";
int shortW=250;
int longW=1000;
int j;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(115200);
  pinMode(yellowPin,OUTPUT);
  pinMode(greenPin,OUTPUT);
  pinMode(redPin,OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(yellowPin,LOW);
  digitalWrite(greenPin,LOW);
  digitalWrite(redPin,LOW);

  Serial.println(msg);
  while (Serial.available()==0) {

  }
  userColor=Serial.readString();
  Serial.print(msg2);
  Serial.println(userColor);
  Serial.println(msg3);
  while (Serial.available()==0) {

  }
  userBlink=Serial.parseInt();
  if (userColor=="yellow" || userColor=="Yellow" || userColor=="YELLOW") {
    for (j=1; j<=userBlink; j=j+1) {
      digitalWrite(yellowPin,HIGH);
      delay(shortW);
      digitalWrite(yellowPin,LOW);
      delay(shortW);
    }
  }
  else if (userColor=="green" || userColor=="Green" || userColor=="GREEN") {
    for (j=1; j<=userBlink; j=j+1) {
      digitalWrite(greenPin,HIGH);
      delay(shortW);
      digitalWrite(greenPin,LOW);
      delay(shortW);
    }
  }
  else if (userColor=="red" || userColor=="Red" || userColor=="RED") {
    for (j=1; j<=userBlink; j=j+1) {
      digitalWrite(redPin,HIGH);
      delay(shortW);
      digitalWrite(redPin,LOW);
      delay(shortW);
    }
  }
  else {
    Serial.println(falseColor);
  }
  delay(longW);
}
