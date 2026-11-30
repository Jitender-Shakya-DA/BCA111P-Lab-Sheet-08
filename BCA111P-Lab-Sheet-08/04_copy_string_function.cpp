// Program 4: Write a C++ function to copy a string from another string.
#include <iostream>
using namespace std;

void copyString(char destination[], const char source[]) {
    int i = 0;
    while (source[i] != '\0') {
        destination[i] = source[i];
        i++;
    }
    destination[i] = '\0';
}

int main() {
    char sourceStr[200];
    char destStr[200];

    cout << "Enter source string: ";
    cin.getline(sourceStr, 200);

    copyString(destStr, sourceStr);

    cout << "Source String: " << sourceStr << endl;
    cout << "Copied Destination String: " << destStr << endl;

    return 0;
}
