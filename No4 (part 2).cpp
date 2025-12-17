/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>
using namespace std;

int main() {
    int H;

    cout << " Insert rhombus size (no even numbers, odd only): ";
    cin >> H;

    for (int rydok = 1; rydok <= H; rydok += 2) {
        for (int romb = 0; romb < H - rydok; romb++) {
            cout << " ";
        }
        for (int romb = 0; romb < rydok; romb++) {
            cout << "*";
        }
        cout << endl;
    }

    for (int rydok = H - 2; rydok >= 1; rydok -= 2) {
              for (int romb = 0; romb< H - rydok; romb++) {
            cout << " ";
        }
        for (int romb = 0; romb < rydok; romb++) {
            cout << "*";
        }
        cout << endl;
    }

    return 0;
}