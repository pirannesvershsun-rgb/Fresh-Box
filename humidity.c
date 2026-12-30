#include <stdio.h>

int main()
{
    float temperature, humidity;
    int gas;

    printf("SMART FOOD FRESHNESS MONITORING SYSTEM\n");

    printf("Enter Temperature (C): ");
    scanf("%f", &temperature);

    printf("Enter Humidity (%%): ");
    scanf("%f", &humidity);

    printf("Enter Gas Sensor Value: ");
    scanf("%d", &gas);

    printf("\n--- FOOD STATUS ---\n");

    if (temperature > 35 || humidity > 80 || gas > 700)
    {
        printf("Status: WARNING\n");
        printf("Buzzer: ON\n");
        printf("Check food condition!\n");
    }
    else if (temperature > 25 || humidity > 60 || gas > 400)
    {
        printf("Status: CHECK\n");
        printf("Please inspect the food.\n");
    }
    else
    {
        printf("Status: NORMAL\n");
        printf("Storage condition is normal.\n");
    }

    return 0;
}