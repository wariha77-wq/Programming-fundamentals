#include <stdio.h>
void Calfuel(int fuel, int consumption, int recharge, int solarbonus, int planet, int tplanet){
    
    if(fuel <= 0 || planet > tplanet) return;

    fuel += recharge;

    if(planet % 4 == 0){
        fuel += solarbonus;
    }

    if(fuel < consumption){
        printf("Planet %d: Fuel Remaining = %d\n", planet, fuel);
        printf("Not Enough Fuel to complete the journey!\n");
        return;
    }

    fuel -= consumption;
    
    printf("Planet %d: Fuel Remaining = %d\n", planet, fuel);

    Calfuel(fuel, consumption, recharge, solarbonus, planet + 1, tplanet);
}

int main() {
    int fuel, consump, rfuel, solarbonus, tplanet;

    printf("Enter Fuel: ");
    scanf("%d", &fuel);
    
    printf("Enter Consumption: ");
    scanf("%d", &consump);

    printf("Enter Recharge Fuel: ");
    scanf("%d", &rfuel);

    printf("Enter Solar Bonus: ");
    scanf("%d", &solarbonus);
    
    printf("Enter Total planets: ");
    scanf("%d", &tplanet);
    
    Calfuel(fuel, consump, rfuel, solarbonus, 1, tplanet);

    return 0;
}