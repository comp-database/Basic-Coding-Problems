#include<bits/stdc++.h>
using namespace std;

string convertString(string str) 
{
	string message = str;
    string requiredMessage = "";
	requiredMessage += toupper(message[0]);



	for (int i = 1; i<message.length(); i++) {
		if (message[i-1] == ' ') {
			requiredMessage += toupper(message[i]);
            continue;
		}
		requiredMessage += message[i];
	}

    return requiredMessage;

}

int main() {
    string convertedString = convertString("hello vishal hey");
    cout << convertedString << endl;
}