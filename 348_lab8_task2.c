/*Task 2: Temperature Conversion*/

#include <stdio.h>

int main() {
    double temp, converted; //variable declaration; accept long decimal nums
    char from, to; //characters to store original and target temp scales

    printf("Enter the temperature value: "); //prompt for temp 
    scanf("%lf", &temp); //read and store from input

    printf("Enter the original scale (C, F, or K): "); //prompt for scale 
    scanf(" %c", &from); //note space before %c to skip leftover whitespace

    printf("Enter the scale to convert to (C, F, or K): "); //prompt for conversion
    scanf(" %c", &to);

    double tempC; //var to hold temp in celsius
    if (from == 'C' || from == 'c') { //convert input temp to celcius first
        tempC = temp; // already in celcius
    }
    else if (from == 'F' || from == 'f'){
        tempC = (temp - 32) * 5/9; //farenhiet to celcius conversion
    }
    else if (from == 'K' || from == 'k'){
        tempC = temp - 273.15; //kelvin to celcius conversion
    }
    else { //handles improper input for scale
        printf("Invalid input\n");
        return 1; //exit program with error 
    }

    //accepts upper and lower case
    if (to == 'C' || to == 'c') { //convert from celcius to desired target
        converted = tempC; //target is celcius, no conversion
    } else if (to == 'F' || to == 'f') { 
        converted = (tempC * 9 / 5) + 32; //celcius to farenheit conversion
    } else if (to == 'K' || to == 'k') {
        converted = tempC + 273.15; //celius to kelvin conversion
    } else {
        printf("Invalid target scale!\n"); //hanldes invalid input for target
        return 1; //exit program with error 
    }
    
    printf("\nConverted temperature: %.2f %c\n", converted, to); //display converted temp (two decimal places)

    
    printf("Temperature category: "); //determine temp category based on celsius val and display corresponding message
    if (tempC < 0) {
        printf("Freezing\n");
        printf("Weather advisory: Stay indoors and keep warm!\n");
    } else if (tempC < 10) {
        printf("Cold\n");
        printf("Weather advisory: Wear a jacket!\n");
    } else if (tempC < 25) {
        printf("Comfortable\n");
        printf("Weather advisory: Enjoy the nice weather!\n");
    } else if (tempC < 35) {
        printf("Hot\n");
        printf("Weather advisory: Drink lots of water!\n");
    } else {
        printf("Extreme Heat\n");
        printf("Weather advisory: Avoid going outside and stay hydrated!\n");
    }

    return 0; //successful program end.


}