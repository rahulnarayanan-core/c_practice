#include <stdio.h>
#include <stdint.h>

int main(void)
{
  
    uint8_t device_status = 1;
    uint8_t sensor_id = 1;
    uint16_t adc_reading = 4095;
    uint32_t timer_count = 100000;
     int temperature = 32;
     float sensor_voltage = 2.39;
     
     printf("========== SENSOR DATA REPORT ==========");
     
    printf("\nDevice status: %u bytes\n", (unsigned)device_status);
    printf("Sensor ID: %u\n", (unsigned)sensor_id);
    printf("ADC value: %u\n", (unsigned)adc_reading);
    printf("Counter: %lu\n", (unsigned long)timer_count);
    printf("sesor voltage: %f v\n", sensor_voltage);
    printf("temperature: %d c\n", temperature);



    printf("========== MEMORY SIZE ==========");
    printf("\nDevice status: %zu bytes\n", sizeof(device_status));
    printf("sensor id: %zu bytes\n", sizeof(sensor_id));
    printf("adc reading: %zu bytes\n", sizeof(adc_reading));
    printf("timer_count: %zu bytes\n", sizeof(timer_count));
    printf("sesor voltage: %zu bytes\n", sizeof(sensor_voltage));
    printf("temperature: %zu bytes\n", sizeof(temperature));
    
    

    return 0;
}
