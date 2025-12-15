#include <iostream>
#include <stdio.h>
#include <string.h>
using namespace std;
void insertSubstring(char str[], int pos, const char sub[]) {
    int len = strlen(str);
    int subLen = strlen(sub);

    for (int i = len; i >= pos; --i) {
        str[i + subLen] = str[i];
    }

 
    for (int i = 0; i < subLen; ++i) {
        str[pos + i] = sub[i];
    }
}

int main() {
    char myString[100];
    int num;
    char myInsert[50];
    cout << "enter string : ";
    cin  >> myString;
    cout << "enter start index : ";
    cin  >> num;
    cout<<"enter insert :";
    cin>>myInsert;
    insertSubstring(myString, num, myInsert);
    printf("%s\n", myString);  
    return 0;
}