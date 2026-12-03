#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str[100];
    int vowels = 0, consonants = 0, isPal = 1;
    printf("Enter a string: ");
    scanf("%s", str);

    int len = strlen(str);
    for (int i = 0; i < len; i++) {
        char ch = tolower(str[i]);
        if (ch >= 'a' && ch <= 'z') {
            if (ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u') vowels++;
            else consonants++;
        }
        if (str[i] != str[len - 1 - i]) isPal = 0;
    }

    printf("Vowels: %d | Consonants: %d\n", vowels, consonants);
    printf("Palindrome: %s\n", isPal ? "Yes" : "No");
    return 0;
}
