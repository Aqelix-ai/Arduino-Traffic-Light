// C++ code


// 7-segment pins
const int segPins[7] = {2, 3, 4, 5, 6, 7, 8};

// LED pins
const int redLED = 11;
const int yellowLED = 12;
const int greenLED = 13;


//Digit patterns for common cathode
//a, b, c, d, e, f, g
const byte digits[10][7]={
  {1,1,1,1,1,0,1}, //0
  {0,1,1,0,0,0,0}, //1
  {1,1,0,1,1,1,0}, //2
  {1,1,1,1,0,1,0}, //3
  {0,1,1,0,0,1,1}, //4
  {1,0,1,1,0,1,1}, //5
  {1,0,1,1,1,1,1}, //6
  {1,1,1,0,0,0,0}, //7
  {1,1,1,1,1,1,1}, //8
  {1,1,1,1,0,1,1}, //9
};


void setup(){
  //Set segment pins as outputs
  for (int i = 0; i<7; i++){
    pinMode(segPins[i], OUTPUT);
  }
  
  //Set LED pins  as output
  pinMode(redLED, OUTPUT);
  pinMode(yellowLED, OUTPUT);
  pinMode(greenLED, OUTPUT);
}

// countdown from 9-0
	
void loop()
{
  // Countdown from 9-0
  for (int num = 9; num>=0; num--){
    displayDigit(num);
    
    //Traffic light logic
    if (num >=5){
      digitalWrite(redLED, HIGH);
      digitalWrite(yellowLED, LOW);
      digitalWrite(greenLED, LOW);
    }
    else if (num>=1){
      digitalWrite(redLED, LOW);
      digitalWrite(yellowLED, HIGH);
      digitalWrite(greenLED, LOW);
    }
    else {//(num == 0)
      digitalWrite(redLED, LOW);
      digitalWrite(yellowLED, LOW);
      digitalWrite(greenLED, HIGH);
    }
    delay(1000); // one second per count
    
  }
  // keep greem LED on for 3 seconds before restarting
  digitalWrite(redLED, LOW);
  digitalWrite(yellowLED, LOW);
  digitalWrite(greenLED, HIGH);
  
  delay(3000);
}
// Function  to display a digit 
void displayDigit(int digit){
   for (int i=0; i<7; i++){
     digitalWrite(segPins[i], digits[digit][i]);
    }
}