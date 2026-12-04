#include <stdio.h>

int main(void)
{
    int temperature;
    int readings[5] = {28, 45, 62, 85, 95};
    int count =0;
    
    
    printf("===== MOTOR TEMPERATURE MONITOR =====");

    for (int i = 0; i < 5; i++)
    {
        temperature = readings[i];

        printf("\nReading %d: %d C -> ", i + 1, temperature);

        if (temperature < 40)
        {
            printf("Status: Normal\n");
        }
        else if (temperature < 70)
        {
            printf("Status: Warning\n");
        }
        else
        {
            printf("Status: DANGER\n");
            count++;
        }
        
    }
    printf ("danger reading: %d \n",count);
    if (count >= 2)
    {
       printf("");
}

    return 0;
}
