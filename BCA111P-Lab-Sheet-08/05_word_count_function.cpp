// Program 5: Write a C++ function to find out the number of words in a string.
#include <iostream>
#include <cstring>
using namespace std;

int countWords(const char str[]) {
    int wordCount = 0;
    bool inWord = false;
    int i = 0;

    while (str[i] != '\0') {
        if (str[i] != ' ' && str[i] != '\t' && str[i] != '\n') {
            if (!inWord) {
                wordCount++;
                inWord = true;
            }
        } else {
            inWord = false;
        }
        i++;
    }
    return wordCount;
}

int main() {
    char sentence[300];
    cout << "Enter a sentence: ";
    cin.getline(sentence, 300);

    int words = countWords(sentence);
    cout << "Total number of words: " << words << endl;

    return 0;
}
