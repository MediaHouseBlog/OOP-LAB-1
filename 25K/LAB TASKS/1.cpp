#include <iostream>
#include <string>
#include <cstring>
using namespace std;

int main(){
    string str;
    cout << "Enter The String To Count Vowels: ";
    getline(cin , str);

    int lenStr = str.length();
    int vowelCount = 0;

    for(int i = 0 ; i < lenStr ; i++){
        if(str[i] == 'A' || str[i] == 'E' || str[i] == 'I' || str[i] == 'O' || str[i] == 'U' || str[i] == 'a' || str[i] == 'e' || str[i] == 'i' || str[i] == 'o' || str[i] == 'u'){
            vowelCount++;
        }
    }

    cout << "Number Of Vowels In String " << str << " Is " << vowelCount << endl;
    return 0;
}