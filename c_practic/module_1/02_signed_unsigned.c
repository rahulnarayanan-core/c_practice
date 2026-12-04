#include<stdio.h>
#include <stdint.h>
int main()
{
  int8_t sin_min = -128;
  int8_t sin_max = 127;
  uint8_t uns_min =0;
  uint8_t uns_max =255;
  int8_t s_value = -10;
  uint8_t u_value = 250;
  
  printf("========== SIGNED VS UNSIGNED ==========");
  
  printf("\nSigned 8-bit range:\n");
  printf("min: %d \n",sin_min);
  printf("min: %u \n",sin_max);
  
 
  printf("\nUnsigned 8-bit range:\n");
  printf("min: %u \n",uns_min);
  printf("min: %u \n",uns_max);
  
   printf("========== VALUE TEST ==========");
  
  printf("\nsigned value: %d \n",s_value);
  printf("unsigned value: %u \n",u_value);
  
  
  printf("========== OVERFLOW TEST ==========");
  
    printf("\n Unsigned before increment: %u \n",uns_max);
                
                   uns_max ++;
                   
   printf(" Unsigned after increment: %u \n",uns_max);
  
  
return 0;
}
