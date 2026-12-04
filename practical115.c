/*Electricity Bill Using Slab Rates*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int units,energy_charge,fixed_charge=50;
    scanf("%d",&units);
    if(units<=100){
        energy_charge=units*5;
    }
    else if(units<=200){
        energy_charge=100*5+(units-100)*7;
    }
    else if(units<=300){
        energy_charge=100*5+100*7+(units-200)*10;
    }
    else{
        energy_charge=100*5+100*7+100*10+(units-300)*12;
    }
    int total_bill=energy_charge+fixed_charge;
    printf("Energy Charge = Rs %d\n",energy_charge);
    printf("Total Bill = Rs %d",total_bill);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}