#include <stdio.h>
#include <string.h>

static void print_report(char *array) {
    size_t lenght = strlen(array);
    printf("\n%s\n", array);
    printf("string lenght: %zu\n\n", lenght);

    for (int i = 0; i < lenght; i++) {
        printf("letter[%d] = %c\n", i, *(array + i));
    }
}

static void reverse_array(char *array) {
    size_t lenght = strlen(array);
    int maximum = lenght / 2;
    char temp;

    for (int i = 0; i < maximum; i++) {
        char *start_pointer = array + i;
        char *end_pointer = array + (lenght - 1) - i;

        temp = *(end_pointer);
        *(end_pointer) = *(start_pointer);
        *(start_pointer) = temp;
    }
}

static void reverse(char *array) {
    printf("Before: %s\n", array);
    reverse_array(array);
    printf("After: %s\n", array);
}

int main() {
    char array[6] = { 'v', 'a', 'l', 'u', 'e', '\0' };
    char before[7] = { 'b', 'e', 'f', 'o', 'r', 'e', '\0' };
    char start[6] = { 's', 't', 'a', 'r', 't', '\0' };
    char end[4] = { 'e', 'n', 'd', '\0' };

    reverse(array);
    reverse(before);
    reverse(start);
    reverse(end);
    
    return 0;
}
