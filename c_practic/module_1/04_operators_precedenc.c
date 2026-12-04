#include <stdio.h>
#include <stdint.h>

int main(void)
{
    int temperature = 85;
    int threshold = 80;

    uint16_t adc_value = 2500;

    uint8_t system_enabled = 1;
    uint8_t fan_status = 0;
    uint8_t retry_count = 0;

    /* Arithmetic operators */
    printf("========== SENSOR CONTROL SYSTEM ==========\n\n");

    printf("Arithmetic:\n");
    printf("ADC + 500 = %u\n", (unsigned)(adc_value + 500));
    printf("ADC - 200 = %u\n", (unsigned)(adc_value - 200));
    printf("ADC * 2   = %u\n", (unsigned)(adc_value * 2));
    printf("ADC / 2   = %u\n", (unsigned)(adc_value / 2));
    printf("ADC %% 100 = %u\n", (unsigned)(adc_value % 100));

    /* Relational operators */
    printf("\nComparisons:\n");
    printf("Temperature > Threshold  : %d\n", temperature > threshold);
    printf("Temperature < Threshold  : %d\n", temperature < threshold);
    printf("Temperature == Threshold : %d\n", temperature == threshold);

    /* Logical operators and control logic */
    if ((temperature > threshold) && (system_enabled == 1))
    {
        fan_status = 1;
    }
    else
    {
        fan_status = 0;
    }

    printf("\nControl Logic:\n");
    printf("System Enabled: %u\n", (unsigned)system_enabled);
    printf("Fan Status: %u\n", (unsigned)fan_status);

    /* Increment and decrement */
    printf("\nRetry Counter:\n");
    printf("Initial: %u\n", (unsigned)retry_count);

    retry_count++;
    printf("After Increment: %u\n", (unsigned)retry_count);

    retry_count++;
    printf("After Increment: %u\n", (unsigned)retry_count);

    retry_count--;
    printf("After Decrement: %u\n", (unsigned)retry_count);

    /* Operator precedence */
    printf("\nOperator Precedence:\n");
    printf("5 + 3 * 2 = %d\n", 5 + 3 * 2);
    printf("(5 + 3) * 2 = %d\n", (5 + 3) * 2);
    printf("20 / 3 * 2 = %d\n", 20 / 3 * 2);

    printf("\n=========================================\n");

    return 0;
}
