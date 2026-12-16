
#include <stdio.h>

int main()
{
    float temperature;

    // Read simulated temperature
    printf("Enter the temperature in Celsius: ");
    scanf("%f", &temperature);

    // Check temperature threshold
    if (temperature > 40.0)
    {
        printf("WARNING: High Temperature Detected!\n");
        printf("Temperature: %.2f C\n", temperature);
    }
    else
    {
        printf("Temperature is within the safe limit.\n");
        printf("Temperature: %.2f C\n", temperature);
    }

    return 0;
}
