#include <stdio.h>

int main() {
    char ch1[100], ch2[100];
    int freq[26]={0};
    int i, anagram=1;
    printf("Enter first word: ");
    scanf("%s", ch1);
    printf("Enter second word: ");
    scanf("%s", ch2);
    for (i = 0; ch1[i] != '\0'; i++) {
        freq[ch1[i] - 'a']++;
    }
    for (i = 0; ch2[i] != '\0'; i++) {
        freq[ch2[i] - 'a']--;
    }
    for (i = 0; i < 26; i++) {
        if (freq[i] != 0) {
            anagram = 0;
            break;
        }
    }
    if (anagram)
        printf("The words are anagrams\n");
    else
        printf("The words are not anagrams\n");
    return 0;
}