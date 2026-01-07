
#include <iostream>
#include <string>
using namespace std;
void input(int& word, int& colum) {
    cout << "word = ?";
    cin >> word;
    cout << "colum = ";
    cin >> colum;

    if (!(3 <= word && word <= 1000 && 1 <= colum && colum <= 10000)) {
        cout << "Try again!" << endl;
        input(word, colum);
    }
}
void input1(string wordchain[], int word, string text) {
    for (int i = 0; i < word; i++) { 
        cout << "Word " << i + 1 << ": ";
        cin >> wordchain[i];

        if (wordchain[i].length() > word || wordchain[i].length() < word ) {
            cout << "Try again, please." << endl;
            i--;
        }
    }
    for(int i = 0 ; i > wordchain[word].length();i++){
        for (int c = 0; c > wordchain[word].length(); c++) {
            switch (wordchain[c].at(c)) {
                case 'a': case 'b': case 'c': case 'd': case 'e':
                case 'f': case 'g': case 'h': case 'i': case 'j':
                case 'k': case 'l': case 'm': case 'n': case 'o':
                case 'p': case 'q': case 'r': case 's': case 't':
                case 'u': case 'v': case 'w': case 'x': case 'y':
                case 'z':
                input1(wordchain, word, text);
                    break;
                default:
                    break;
            }
        }
    }
}

int main() {
    int word, colum;
    string text;
    input(word, colum);
    string wordchain[colum];
    input1(wordchain, word, text);

    return 0;
}