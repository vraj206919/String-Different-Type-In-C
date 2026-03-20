#include <stdio.h>
#include <string.h>

int main() {
    char source[] = "Welcome To Bachha's Code!";
    char destination[sizeof(source)];

    strcpy(destination, source);

    printf("Destination string: %s\n", destination);

    return 0;
}