#include <stdio.h>

int strLen(char s[]) {
    int i = 0;
    while (s[i] != '\0') i++;
    return i;
}

void strConcat(char d[], char s[]) {
    int i = strLen(d), j = 0;
    while (s[j] != '\0') d[i++] = s[j++];
    d[i] = '\0';
}

int main() {
    char s1[100] = "Chitkara ", s2[] = "University";
    printf("Length of '%s' = %d\n", s1, strLen(s1));
    strConcat(s1, s2);
    printf("Concatenated String: %s\n", s1);
    return 0;
}
