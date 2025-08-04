#include<bits/stdc++.h>
using namespace std;

void pattern1() {
    // ****
    // ****
    // ****
    // ****

    for (int i=0; i<4; i++) {
        for (int j=0; j<4; j++) {
            cout << "*";
        }
        cout << endl;
    }

}

void pattern2() {
    // *
    // **
    // ***
    // ****
    // *****

    for (int i=0; i<=4; i++) {
        for (int j=0; j<=i; j++) {
            cout << "*";
        }
        cout << endl;
    }

}

void pattern3() {
    // 1
    // 12
    // 123
    // 1234
    // 12345

    for (int i=1; i<6; i++) {
        for (int j=1; j<=i; j++) {
            cout << j;
        }
        cout << endl;
    }

}



void pattern4() {
    // 1
    // 22
    // 333
    // 4444
    // 55555

    for (int i=1; i<6; i++) {
        for (int j=1; j<=i; j++) {
            cout << i;
        }
        cout << endl;
    }

}

void pattern5() {
    // *****
    // ****
    // ***
    // **
    // *

    for (int i=0; i<5; i++) {
        for (int j=0; j<4-i+1; j++) {
            cout << "*";
        }
        cout << endl;
    }

}

void pattern6() {
    // 12345
    // 1234
    // 123
    // 12
    // 1

    for (int i=0; i<5; i++) {
        for (int j=0; j<4-i+1; j++) {
            cout << j+1;
        }
        cout << endl;
    }

}

void pattern7() {
    //     *    
    //    ***   
    //   *****   
    //  *******     
    // *********

    for (int i=0; i<5; i++) {
        //space
        for (int j=0; j<5-i-1; j++) {
            cout << " ";
        }
        //star
        for (int k=0; k<2*i+1; k++) {
            cout << "*";
        }
        //space
        for (int j=0; j<5-i-1; j++) {
            cout << " ";
        }
        cout << endl;
    }

}

void pattern8() {
    // *********
    //  ******* 
    //   ***** 
    //    ***  
    //     *    

    for (int i=0; i<5; i++) {
        //space
        for (int j=0; j<i; j++) {
            cout << " ";
        }
        //star
        for (int k=0; k<2*5-(2*i+1); k++) {
            cout << "*";
        }
        //space
        for (int j=0; j<i; j++) {
            cout << " ";
        }
        cout << endl;
    }

}

void pattern9() {
    //     *    
    //    ***   
    //   *****   
    //  *******     
    // *********
    // *********
    //  ******* 
    //   ***** 
    //    ***  
    //     *    

    for (int i=0; i<5; i++) {
        //space
        for (int j=0; j<5-i-1; j++) {
            cout << " ";
        }
        //star
        for (int k=0; k<2*i+1; k++) {
            cout << "*";
        }
        //space
        for (int j=0; j<5-i+1; j++) {
            cout << " ";
        }
        cout << endl;
    }

    for (int i=0; i<5; i++) {
        //space
        for (int j=0; j<i; j++) {
            cout << " ";
        }
        //star
        for (int k=0; k<2*5-(2*i+1); k++) {
            cout << "*";
        }
        //space
        for (int j=0; j<i; j++) {
            cout << " ";
        }
        cout << endl;

    }

}

void pattern10() {

    // *
    // **
    // ***
    // ****
    // *****
    // ****
    // ***
    // **
    // *

    for (int i=0; i<2*5-1; i++) {
        int stars = i;
        if (i > 5-1) stars = 2*5-i-2;
        for (int j=0; j<=stars; j++) {
            cout << "*";
        }
        cout << endl;
    }
}

void pattern11() {
    // 1
    // 01
    // 101
    // 0101
    // 10101

    for (int i=0; i<5; i++) {
        int start;
            if ((i % 2) == 0) start = 1;
            else start = 0;
        for (int j=0; j<i+1; j++) {
            int inner;
            if (start == 1) {
                if ((j % 2) == 0) inner = 1;
                else inner = 0;
                cout << inner;
            } else {
                if ((j % 2) == 0) inner = 0;
                else inner = 1;
                cout << inner;
            }
        }
        cout << endl;
    }

}

void pattern12() {
    // 1      1
    // 12    21
    // 123  321
    // 12344321

    for (int i=0; i<4; i++) {
        //number
        for (int j=0; j<i+1; j++) {
            cout << j+1;
        }
        //spaces
        for (int j=0; j<6-(2*i); j++) {
            cout << " ";
        }
        //number
        for (int j=i+1; j>0; j--) {
            cout << j;
        }
        cout << endl;
    }

}

void pattern13() {
    // 1
    // 2 3
    // 4 5 6
    // 7 8 9 10
    // 11  12 13 14 15

    int count = 0;
    for (int i=0; i<5; i++) {
        for (int j=0; j<i+1; j++) {
            count += 1;
            cout << count << " ";
        }
        cout << endl;
    }
}

void pattern14() {
    // A
    // AB
    // ABC
    // ABCD
    // ABCDE

    for (char i='A'; i<'F'; i++) {
        for (char j='A'; j<i+1; j++) {
            cout << j;
        }
        cout << endl;
    }
}

void pattern15() {
    // ABCDE
    // ABCD
    // ABC
    // AB
    // A

    for (char i='A'; i<'F'; i++) {
        for (char j='A'; j<('F' - i + 'A'); j++) {
            cout << j;
        }
        cout << endl;
    }
}

void pattern16() {
    // A
    // BB
    // CCC
    // DDDD
    // EEEEE

    for (char i='A'; i<'F'; i++) {
        for (char j='A'; j<i+1; j++) {
            cout << i;
        }
        cout << endl;
    }
}

void pattern17() {
    //    A   
    //   ABA
    //  ABCBA
    // ABCDCBA


    for (int i=0; i<4; i++) {
        for (int j=0; j<4-(i+1); j++) {
            cout << " ";
        }

        //char
        char ch = 'A';
        int breakPoint = (2*i+1)/2;
        for (int j=0; j<2*i+1; j++) {
            cout << ch;
            if (j < breakPoint) ch++;
            else ch--;
        }
        cout << endl;

    }
}

void pattern18 () {
    // ******
    // *    *
    // *    *
    // ******

    
}

bool isPrime(int n) {
    int count = 0;
   for (int i=1; i<=n; i++) {
    if (n % i == 0) {
        count++;
    }
   }

   if (count > 1) return true;
   else return false;
}

void pattern19() {
    // 2
    // 3 11
    // 5 13 19
    // 7 17 23 29

    int n = 4;
    int number = 40;
    vector<int> arr;

    for (int i=2; i<=number; i++) {
        if (isPrime(i)) {
            arr.push_back(i);
        }
    }

    for (int i=0; i<n; i++) {
        cout << arr[i] << endl;
    }

    // for(int i=1; i<=4; i++) {
    //     for (int j=0; j<i; j++) {
    //         // cout << i << " ";
    //     }
    //     // cout << endl;
    // }
}

int main() {

    int a;
    cout << "Which pattern would you like to print ? " << endl;
    cin >> a;
    switch (a){
        case 1 : pattern1();
            break;
        case 2 : pattern2();
            break;
        case 3 : pattern3();
            break;
        case 4 : pattern4();
            break;
        case 5 : pattern5();
            break;
        case 6 : pattern6();
            break;
        case 7 : pattern7();
            break;
        case 8 : pattern8();
            break;
        case 9 : pattern9();
            break;
        case 10 : pattern10();
            break;
        case 11 : pattern11();
            break;
        case 12 : pattern12();
            break;
        case 13 : pattern13();
            break;
        case 14 : pattern14();
            break;
        case 15 : pattern15();
            break;
        case 16 : pattern16();
            break;
        case 17 : pattern17();
            break;
        case 18 : pattern18();
            break;
        case 19 : pattern19();
            break;
        
        default: break;
    } 

    return 0;
}