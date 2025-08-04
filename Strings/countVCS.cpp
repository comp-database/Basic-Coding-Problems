#include<bits/stdc++.h>
using namespace std;

int main() {
    string text = "India!";
    int vowels = 0, consonents = 0, spaces = 0;

    for (int i=0; i<text.size(); i++) {
        if (text[i] == 'a' || text[i] == 'e' || text[i] == 'i' || text[i] == 'o' || text[i] == 'u' || text[i] == 'A' || text[i] == 'E' || text[i] == 'I' || text[i] == 'O' || text[i] == 'U' ) {
            vowels++;
        } else if((text[i] > 'a' && text[i] < 'z') || (text[i] > 'A' && text[i] < 'Z')) {
            consonents++;
        } else if (text == " ") {
            spaces++;
        }
    }

    cout << "Vowels: " << vowels << endl << "Consonents: " << consonents << endl << "Spaces: " << spaces;

}