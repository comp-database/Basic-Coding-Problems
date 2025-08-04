#include<iostream>
using namespace std;

int main() {

    int arr[] = {1, 2, 3, 4, 5};
    int num1 = 0, num2 = 0, temp = 0;
    int sum = 4;

    for (int i=0; i<sizeof(arr)-1; i++) {
        num1 = arr[i];
        num2 = arr[i+1];
        if (sum == num1 + num2) {
            cout << "The pairs are :"<< num1 << "+" << num2 << " = " << num1+num2;
            break;
        }
    }

    return 0;
}
