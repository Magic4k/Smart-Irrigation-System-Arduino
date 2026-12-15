#include <dht.h>
#include <LiquidCrystal.h>

LiquidCrystal lcd(12, 11, 5, 4, 3, 2);
dht DHT;

int DHT11_PIN  = 7;
int sensor_PIN =  A0;
int Relay  = 8;
int water_level_PIN =  A1;

int water_level_value;
int moisture_sensor_value;
int rain_Sesnor_value;
float humudity_value,temprature_value;


void read_DHT11();
void water_motor_start();
void moisture_level();
void water_level();

void setup(){
  Serial.begin(9600);  
  analogWrite(6,75);
  pinMode(water_level, INPUT);
  pinMode(Relay, OUTPUT);
  lcd.begin(16, 2);
  lcd.print("Smart Irrigation ");
  lcd.setCursor(0,2);
  lcd.print(" SYSTEM");
  digitalWrite(Relay, LOW); 
  delay(2000);
}

void loop()
{
  read_DHT11();
  moisture_level();
  water_motor_start();
  water_level();
}


void read_DHT11(){
  int val = DHT.read11(DHT11_PIN);
  // Reading temperature or humidity takes about 250 milliseconds!
  // Sensor readings may also be up to 2 seconds 'old' (its a very slow sensor)

  humudity_value =DHT.humidity;
  // Read temperature as Celsius (the default)
  temprature_value = DHT.temperature;

  // Check if any reads failed and exit early (to try again).
  if (isnan(humudity_value) || isnan(temprature_value)) {
    Serial.println(("Failed to read from DHT sensor!"));
    return;
  }
  Serial.print((" Humidity: "));
  Serial.print(humudity_value);
  Serial.println(("%"));

  lcd.clear();
  lcd.print("Humidity %: ");
  lcd.setCursor(0,2);
  lcd.print(humudity_value);

  delay(1000);

  Serial.print(("Temperature: "));
  Serial.print(temprature_value);
  Serial.println(("C "));

  lcd.clear();
  lcd.print("Temperature degCel");
  lcd.setCursor(0,2);
  lcd.print(temprature_value);

  delay(1000); 
}

void moisture_level(){
  moisture_sensor_value = analogRead(sensor_PIN);

  Serial.println("Moisture Level : ");
  Serial.println(moisture_sensor_value);

  lcd.clear();
  lcd.print("Moisture Level :");
  lcd.setCursor(0,2);
  lcd.print(moisture_sensor_value);

  delay(2000);
}

void water_motor_start(){
  if(moisture_sensor_value > 700 ){
    digitalWrite(Relay, HIGH); 
    delay(2000);
  }else{
    digitalWrite(Relay, LOW); 
    delay(2000);
  }
}

void water_level(){
  water_level_value = analogRead(water_level_PIN);
  if(water_level_value < 200){
    lcd.clear();
    lcd.print("Warning! Reservoir is Too Low :");
    lcd.setCursor(0,2);
    lcd.print("Try to Add water");
    delay(2000);
  }
}

