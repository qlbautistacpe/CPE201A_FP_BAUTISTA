#include <iostream>
using namespace std;

int perimeter(int length, int width); // Function prototype
//                   ^ parameters ^

int main(){
    int length, width;

    // user input
    cout << "enter length: ";
    cin >> length;
    cout << "enter width: ";
    cin >> width;

    int result = perimeter(length, width); // declared result variable in which there's return value

    cout << "Result: " << result << endl; // displays result
    return 0;
}

int perimeter(int length, int width){
    int result = 2 * (length + width);
    return result;
}