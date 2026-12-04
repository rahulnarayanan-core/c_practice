
#include <stdio.h>


int global_count1 = 0;

void static_count(void)
{
    static unsigned int count = 0;

    count++;
    printf("static: %u\n", count);
}

void local_count(void)
{
     int count = 0;

    count++;
    printf("local: %d\n", count);
}

void global_count(void)
{
    global_count1++;
    printf("global: %d\n", global_count1);
}
int main(void)
{
    printf ("\n---- Call 1 ----\n");
    local_count();
    static_count();
    global_count();
    
     printf ("\n---- Call 2 ----\n");
    local_count();
    static_count();
    global_count();
    
     printf ("\n---- Call 3 ----\n");
    local_count();
    static_count();
    global_count();
    
    return 0;
}
