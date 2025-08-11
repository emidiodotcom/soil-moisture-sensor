#include <LiquidCrystal.h>

#define SMOI_SENSOR_PIN 35

// Pinos do LCD: RS, E, D4, D5, D6, D7
LiquidCrystal lcd(19, 18, 17, 16, 4, 2);

/*******************************************
*	Função para leitura de pulsos do sensor
*	de umidade de solo. 
*******************************************/
int smoi_get_data()
{
	int sensor_data = analogRead(SMOI_SENSOR_PIN);    
    Serial.printf("INFO: %d\n", sensor_data);
    
    return sensor_data;
}

void setup()
{
  Serial.begin(9600);
  lcd.begin(16, 2);
  lcd.print("Iniciando...");
  delay(2000);
  lcd.clear();
}

void loop()
{
  // Armazena o valor obtido pelo sensor
  int soil_data = smoi_get_data();
  
  // Exibe no display LCD valor da variável
  lcd.setCursor(0, 0);
  lcd.print("Leitura:");
  lcd.setCursor(9, 0);
  lcd.print(soil_data);				

  delay(1000);
}
