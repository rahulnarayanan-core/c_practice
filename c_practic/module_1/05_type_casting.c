#include <stdio.h>
#include <stdint.h>

int main()
{
   int8_t int_val = 5;
   int div = 2;
   float float_val = 2.5;
   uint8_t value_a= 100;
   uint16_t value_b = 300;
  
   uint16_t adc_value = 2048;
   
   printf("========== TYPE CONVERSION ==========");
   
   printf("\n Implicit Conversion: \n");
   
   float result = (float)int_val + float_val;
   printf(" int+ float = %f \n",result); 
   
   printf("\n --Division:--\n");
   printf("Integer division : 2\n");
   
   result = int_val/div;
   
   printf("Float division: %f \n",result);
   
   printf("float-> int\n");
   
   int8_t float_val1 = (int)float_val;
   printf("%f -> %d \n",float_val, float_val1);
   
   
      printf("\nwidening:\n");
      uint16_t a= value_a;
      printf("uint8_t : %u \n", value_a); 
      printf("uint16_t : %u \n", a); 
     
     
     
     printf("\nnarrowing:\n");
     uint16_t b=(uint8_t)value_b;
     printf("uint16_t : %u \n", value_b); 
     printf("uint18_t : %u \n", b); 
   
   
    printf("\nADC vloltage:\n");
    printf("ADC Value: %d \n ",adc_value);
    
    float voltage = ((float)adc_value * 3.3f) / 4095.0f;
    printf("voltage :%f \n", voltage);
    

return 0;
}
