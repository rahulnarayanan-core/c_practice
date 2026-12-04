#include <stdio.h>

int read_sensor(int a);
void display_sensor(int temp);
int is_danger(int temp);


int main(void)
{
    int temperature;
    int alarm;
    int arr[3] = {65,60,55};
    int calculate_average = 0;
    
    for(int i =0;i<3;i++)
    {
    
    temperature = read_sensor(arr[i]);

    display_sensor(temperature);

    alarm = is_danger(temperature);

    if (alarm == 1)
    {
        printf("DANGER!!!!!\n");
    }
    else
    {
        printf("System is safe.\n");
    }
      
      
      calculate_average+=arr[i];
    }
    printf("average temperature: %d" ,calculate_average/3);
    
    return 0;
}

int read_sensor(int a)
{  
    return a;  // Simulated sensor reading
}

void display_sensor(int temp)
{
    printf("Temperature: %d C\n", temp);
}

int is_danger(int temp)
{
    if (temp >= 60)
        return 1;
    else
        return 0;
}

