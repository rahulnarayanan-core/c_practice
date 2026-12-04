#include<stdio.h>
#include <stdint.h>

#define MAX_TEMP_LIMIT 80
int main()
{
  const int sensor_id = 1;
  const int8_t max_temp= 80;
  int8_t temp = 32;
  uint16_t adc_read =1500;
  uint8_t alarm_status =0;
 
  
  printf("========== DEVICE CONFIGURATION ==========");
  
  printf("\nsensor ID : %d \n",sensor_id);
  printf("max Temperature %d \n",max_temp);
  
  
   printf("========== CURRENT DATA ==========");
  
  printf("\n temperature: %d c\n",temp);
  printf(" ADC reading : %u \n",adc_read);
  printf(" Alarm status : %u \n",alarm_status);
  
  printf("========== UPDATED DATA ==========");
  
  temp = 85 ;
  adc_read = 1850;
   
   
   if (temp > MAX_TEMP_LIMIT)
{
    alarm_status = 1;
}
else
{
    alarm_status = 0;
}
   
  printf("\n temperature: %d c\n",temp);
  printf(" ADC reading : %u \n",adc_read);
  printf(" Alarm status : %u \n",alarm_status);
  
  
  
return 0;
}
