
#include <stdio.h>

int main() {
    double radius, height, volume, surfaceArea;
    double pi = 3.14159;

    printf("Enter radius: ");
    scanf("%lf", &radius);

    printf("Enter height: ");
    scanf("%lf", &height);

    volume = pi * radius * radius * height;
    surfaceArea = 2 * pi * radius * radius
                  + 2 * pi * radius * height;

    printf("Volume = %.2lf\n", volume);
    printf("Surface Area = %.2lf\n", surfaceArea);

    return 0;
}