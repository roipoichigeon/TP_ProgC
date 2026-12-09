#include <stdio.h>
#include <string.h>

int main () {
    // CHAR
    char char_d_assault = 42;
    signed char char_d_assault_signed = -42;
    unsigned char char_d_assault_unsigned = 200;
    printf("Valeur de char_d_assault : %d \n", char_d_assault);
    printf("Valeur de char_d_assault_signed : %hhd \n", char_d_assault_signed);
    printf("Valeur de char_d_assault_unsigned : %hhu \n", char_d_assault_unsigned);

    // SHORT
    short short_de_bain = 4242;
    unsigned short short_unsigned = 4242;

    printf("Valeur de short_de_bain : %hd\n", short_de_bain);
    printf("Valeur de short_unsigned : %hu\n", short_unsigned);

    // INT
    int entierement = 42424242;
    unsigned int entier_unsigned = 42424242;

    printf("Valeur de entierement : %d\n", entierement);
    printf("Valeur de entier_unsigned : %u\n", entier_unsigned);

    // LONG INT
    long int ca_commence_a_faire_long = 424242424242L;
    unsigned long int long_unsigned = 424242424242UL;

    printf("Valeur de ca_commence_a_faire_long : %ld\n", ca_commence_a_faire_long);
    printf("Valeur de long_unsigned : %lu\n", long_unsigned);

    // LONG LONG INT
    long long int ca_fait_beaucoup_la_non = 424242424242424242LL;
    unsigned long long int long_long_unsigned = 424242424242424242ULL;

    printf("Valeur de ca_fait_beaucoup_la_non : %lld\n", ca_fait_beaucoup_la_non);
    printf("Valeur de long_long_unsigned : %llu\n", long_long_unsigned);

    // FLOAT
    float it = 3.1416f;
    printf("Valeur de it : %f\n", it);

    // DOUBLE
    double c_est_vraiment_long = 424242424242424242.0;
    printf("Valeur de c_est_vraiment_long : %f\n", c_est_vraiment_long);

    // LONG DOUBLE
    long double c_est_pas_simple = 42424242424242424242424242424242.0L;
    printf("Valeur de c_est_pas_simple : %Lf\n", c_est_pas_simple);
}