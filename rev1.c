#include<stdio.h>
int main()
{
    float km,mileage,price;
    printf("ENTER THE DISTANCE OF TRIP");
    scanf("%f",&km);
    printf("ENTER THE MILEAGE");
    scanf("%f",&mileage);
    printf("ENTER THE PRICE OF ONE LITRE OF FUEL");
    scanf("%f",&price);
    printf("LITRES NEEDED:%f\n  ",(km/mileage));
    printf("Total COST:%f\n ",(km/mileage)*price);
    printf("COST PER KM:%f\n ",(((km/mileage)*price))/km);
    return 0;
}