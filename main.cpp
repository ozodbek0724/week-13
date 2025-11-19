#include <iostream>

using namespace std;

// int main() {
//     int a = 7, b = 14, c = 21;
//     int* ptrList[3] = { &a, &b, &c };
//
//     for (int idx = 0; idx < 3; ++idx) {
//         cout << idx << " = " << *ptrList[idx] << endl;
//     }
//
//     return 0;
// }


//problem 10

// int main() {
//     int arr[5] = { 9, 3, 7, 1, 6 };
//     int* start = arr;
//     int* end = arr + 5;
//
//     bool swapped;
//     do {
//         swapped = false;
//         int* ptr = start;
//         while (ptr < end - 1) {
//             if (*ptr > *(ptr + 1)) {
//                 int temp = *ptr;
//                 *ptr = *(ptr + 1);
//                 *(ptr + 1) = temp;
//                 swapped = true;
//             }
//             ++ptr;
//         }
//     } while (swapped);
//     int* printPtr = start;
//     cout << "Sorted array: ";
//     while (printPtr < end) {
//         cout << *printPtr << " ";
//         ++printPtr;
//     }
//     cout << endl;
//
//     return 0;
// }

//зкщидуь 11

// int main() {
//     const char* suits[4] = { "Hearts", "Diamonds", "Clubs", "Spades" };
//     const char** ptr = suits;
//     const char** end = suits + 4;
//     cout << "Card suits:\n";
//     while (ptr < end) {
//         cout << *ptr << endl;
//         ++ptr;
//     }
//     return 0;
// }

//problem 12


// int main() {
//
//     const char* days[7] = { "Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday" };
//
//     const char** ptr = days;
//     const char** end = days + 7;
//
//     cout << "Second character of each day:\n";
//     while (ptr < end) {
//         cout << *(*ptr + 1) << endl;
//         ++ptr;
//     }
//
//     return 0;
// }

//problem 13

//
// #include <cstdlib>   // For rand() and srand()
// #include <ctime>     // For time()
//
//
// int main() {
//
//     const char* faces[13] = { "Ace", "2", "3", "4", "5", "6", "7", "8", "9", "10", "Jack", "Queen", "King" };
//     const char* suits[4] = { "❤️Hearts", "🔸Diamonds", " ♣️Clubs", "♠️Spades" };
//
//     const char* deck[13][4];
//     for (int i = 0; i < 13; ++i)
//         for (int j = 0; j < 4; ++j)
//             deck[i][j] = faces[i];
//
//     srand(time(0));
//     cout << "Here your cards: \n";
//     for (int k = 0; k < 6; ++k) {
//         int r = rand() % 13;
//         int c = rand() % 4;
//         cout << deck[r][c] << " of " << suits[c] << endl;
//     }
//
//     return 0;
// }


//problem 14

// #include <cstdlib>
// #include <ctime>
//
// int main() {
//     const char* faces[13] = { "Ace", "2", "3", "4", "5", "6", "7", "8", "9", "10", "Jack", "Queen", "King" };
//     const char* suits[4] = { "❤️Hearts", "🔸Diamonds", " ♣️Clubs", "♠️Spades" };
//     int numbers[52];
//     int n = 0;
//     while (n < 52) {
//         numbers[n] = n + 1;
//         ++n;
//     }
//     srand(time(0));
//     int i = 51;
//     while (i > 0) {
//         int j = rand() % (i + 1);
//         int temp = numbers[i];
//         numbers[i] = numbers[j];
//         numbers[j] = temp;
//         --i;
//     }
//     int deck[13][4];
//     int index = 0;
//     int row = 0;
//     while (row < 13) {
//         int col = 0;
//         while (col < 4) {
//             deck[row][col] = numbers[index++];
//             ++col;
//         }
//         ++row;
//     }
//     int numCards;
//     cout << "Enter the number of cards: ";
//     cin >> numCards;
//
//     int count = 0;
//     while (count < numCards) {
//         int r = rand() % 13;
//         int c = rand() % 4;
//         int cardNum = deck[r][c] - 1;
//         cout << faces[cardNum % 13] << " of " << suits[cardNum / 13] << endl;
//         ++count;
//     }
//
//     return 0;
// }


//problem 15

// void rto() {
//     cout << "Hello from rto()" << endl;
// }
//
// void byeo() {
//     cout << "Goodbye from byeo()" << endl;
// }
//
// int main() {
//     void (*fptr)();
//     fptr = rto;
//     fptr();
//     fptr = byeo;
//     fptr();
//
//     return 0;
// }

//problem 16

// int add(int a, int b) {
//     return a + b;
// }
//
// int multiply(int a, int b) {
//     return a * b;
// }
// int main() {
//     int (*fptr)(int, int);
//     int x = 5, y = 3;
//     fptr = add;
//     cout << "Add: " << fptr(x, y) << endl;
//     fptr = multiply;
//     cout << "Multiply: " << fptr(x, y) << endl;
//
//     return 0;
// }
//

//problem 17

int add(int a, int b) {
    return a + b;
}
int multiply(int a, int b) {
    return a * b;
}
void calculate(int (*op)(int, int), int x, int y) {
    int result = op(x, y);
    cout << "Result: " << result << endl;
}
int main() {
    int x = 4, y = 5;
    calculate(add, x, y);
    calculate(multiply, x, y);

    return 0;
}
