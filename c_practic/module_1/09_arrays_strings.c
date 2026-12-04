
#include <stdio.h>
#include <string.h>

#define SENSOR_COUNT 6

void display_readings(const int readings[], int size);
int calculate_sum(const int readings[], int size);
float calculate_average(int sum, int size);
int find_min(const int readings[], int size);
int find_max(const int readings[], int size);

int main(void)
{
    int adc_readings[SENSOR_COUNT] = {
        100, 250, 400, 150, 500, 300
    };

    char sensor_name[] = "TEMP_SENSOR";

    int sum;
    float average;
    int minimum;
    int maximum;

    printf("===== SENSOR DATA LOGGER =====\n");

    display_readings(adc_readings, SENSOR_COUNT);

    sum = calculate_sum(adc_readings, SENSOR_COUNT);
    average = calculate_average(sum, SENSOR_COUNT);

    minimum = find_min(adc_readings, SENSOR_COUNT);
    maximum = find_max(adc_readings, SENSOR_COUNT);

    printf("\n----- STATISTICS -----\n");
    printf("Sum     : %d\n", sum);
    printf("Average : %.2f\n", average);
    printf("Minimum : %d\n", minimum);
    printf("Maximum : %d\n", maximum);

    printf("\n----- STRING OPERATIONS -----\n");

    printf("Sensor name: %s\n", sensor_name);
    printf("String length: %zu\n", strlen(sensor_name));

    if (strcmp(sensor_name, "TEMP_SENSOR") == 0)
    {
        printf("Sensor name matches!\n");
    }
    else
    {
        printf("Sensor name does not match!\n");
    }

    return 0;
}

void display_readings(const int readings[], int size)
{
    for (int i = 0; i < size; i++)
    {
        printf("ADC[%d] = %d\n", i, readings[i]);
    }
}

int calculate_sum(const int readings[], int size)
{
    int sum = 0;

    for (int i = 0; i < size; i++)
    {
        sum += readings[i];
    }

    return sum;
}

float calculate_average(int sum, int size)
{
    if (size <= 0)
        return 0.0f;

    return (float)sum / size;
}

int find_min(const int readings[], int size)
{
    if (size <= 0)
        return 0;

    int minimum = readings[0];

    for (int i = 1; i < size; i++)
    {
        if (readings[i] < minimum)
            minimum = readings[i];
    }

    return minimum;
}

int find_max(const int readings[], int size)
{
    if (size <= 0)
        return 0;

    int maximum = readings[0];

    for (int i = 1; i < size; i++)
    {
        if (readings[i] > maximum)
            maximum = readings[i];
    }

    return maximum;
}

