#define SMOI_SENSOR_PIN1 35 // HD-38 Soil Moisture Sensor
#define SMOI_SENSOR_PIN2 34 // HW-080 Soil Moisture Sensor

int smoi_get_data1()
{
	int sensor_data1 = analogRead(SMOI_SENSOR_PIN1);    
    Serial.printf("SENSOR 1 (GPIO35): %d", sensor_data1);    
    return sensor_data1;
}

int smoi_get_data2()
{
	int sensor_data2 = analogRead(SMOI_SENSOR_PIN2);    
    Serial.printf("\tSENSOR 2 (GPIO34): %d\n", sensor_data2);    
    return sensor_data2;
}

void setup()
{
  Serial.begin(115200);  
}

void loop()
{
  int soil_data_1 = smoi_get_data1();  
  int soil_data_2 = smoi_get_data2();  
  delay(1000);
}
