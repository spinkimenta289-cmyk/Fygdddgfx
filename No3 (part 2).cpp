/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>
using namespace std;

int main() {
    int width;      int height;  
    cout << " Insert Width ";
    cin >> width;

    cout << " Insert Height ";
    cin >> height;

         for (int H = 0; H < height; H++) {          
  for (int W = 0; W < width; W++) {              
   cout << "*";
        }
        cout << endl;     }

    return 0;
}
}