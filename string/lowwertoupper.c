#include <stdio.h>

void capitalizeWords(char *str) {
    int i = 0;
    
    // Capitalize the first letter of the first word if it is lowercase
    if (str[i] != '\0' && str[i] >= 'a' && str[i] <= 'z') {
        str[i] -=32;
        i++;
    }
    
    // Traverse through the rest of the string
    while (str[i] != '\0') {
        // If the current character is a space, capitalize the next word's first letter
        if (str[i] == ' ') {
            i++;
            // Capitalize the first letter of the next word if it is lowercase
            if (str[i] != '\0' && str[i] >= 'a' && str[i] <= 'z') {
                str[i] = str[i] -32;
            }
        } else {
            i++;
        }
    }
}

int main() {
    char str[] = "i am student of academy";
    capitalizeWords(str);
    printf("Capitalized String: %s\n", str);
    return 0;
}

