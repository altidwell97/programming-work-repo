#include <stdio.h>
#include <limits.h>
#include <float.h>

int main(){
    int size_char = sizeof(char);
    int size_unsigned_char = sizeof(unsigned char);
    int size_short = sizeof(short);
    int size_int = sizeof(int);
    int size_unsigned_int = sizeof(unsigned int);
    int size_unsigned_long = sizeof(unsigned long);
    int size_float = sizeof(float);
    printf("Char size - %d bits\n", size_char);
    printf("Unsigned Char size - %d bits\n", size_unsigned_char);
    printf("Short size - %d bits\n", size_short);
    printf("Int size - %d bits\n", size_int);
    printf("Unsigned Int size - %d bits\n", size_unsigned_int);
    printf("Unsigned Long size - %d bits\n", size_unsigned_long);
    printf("Float size - %d bits\n", size_float);
    return 0;
}