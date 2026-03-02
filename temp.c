#include <stdio.h>

// convert Celsius to Fahrenheit
float c_to_f(float c) {
    return (9.0/5.0)*c + 32;
}

// convert Fahrenheit to Celsius
float f_to_c(float f) {
    return (5.0/9.0)*(f - 32);
}

// convert Celsius to Kelvin
float c_to_k(float c) {
    return c + 273.15;
}

// convert Kelvin to Celsius
float k_to_c(float k) {
    return k - 273.15;
}

int main() {

    float value;     // temperature value
    char from, to;   // input scale and target scale

    printf("Enter temperature: ");
    scanf("%f", &value);

    printf("Enter input scale (F/C/K): ");
    scanf(" %c", &from);

    printf("Enter target scale (F/C/K): ");
    scanf(" %c", &to);

    // check if Kelvin is negative (not allowed)
    if (from == 'K' && value < 0) {
        printf("Kelvin cannot be negative\n");
        return 0;
    }

    float result;  // store converted temperature

    // check conversion type
    if (from == 'C' && to == 'F')
        result = c_to_f(value);

    else if (from == 'F' && to == 'C')
        result = f_to_c(value);

    else if (from == 'C' && to == 'K')
        result = c_to_k(value);

    else if (from == 'K' && to == 'C')
        result = k_to_c(value);

    else {
        printf("Invalid choice\n");
        return 0;
    }

    printf("Converted temperature: %.2f %c\n", result, to);

    // now categorize based on Celsius value
    float c;

    if (to == 'C')
        c = result;
    else if (to == 'F')
        c = f_to_c(result);
    else
        c = k_to_c(result);

    // temperature categories
    if (c < 0)
        printf("Freezing - Wear heavy coat\n");
    else if (c <= 10)
        printf("Cold - Wear jacket\n");
    else if (c <= 25)
        printf("Comfortable - Light clothes\n");
    else if (c <= 35)
        printf("Hot - Stay hydrated\n");
    else
        printf("Extreme Heat - Stay indoors\n");

    return 0;
}