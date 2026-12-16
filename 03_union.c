#include <stdio.h>
#include <string.h>
union data{ // A union is a special data type that allows to store different data types in the same memory location. You can define a union with many members, but only one member can contain a value at any given time. Unions provide an efficient way of using the same memory location for multiple purposes.
    int i;
    float f;
    char str[20];
};
int main() {
    union data d;
    d.i = 10;
    printf("d.i: %d\n", d.i);
    
    d.f = 220.5;
    printf("d.f: %.2f\n", d.f);
    
    strcpy(d.str, "Hello");
    printf("d.str: %s\n", d.str);
    
    return 0;
}