#include <iostream>
using namespace std;

// Define a structure to store the length and width of the rectangle
struct Rectangle {
    double length;
    double width;
};

// Function to compute the area and perimeter of the rectangle
void computeRectangleProperties(const Rectangle& rect) {
    double area = rect.length * rect.width;
    double perimeter = 2 * (rect.length + rect.width);
    
    cout << "Area: " << area << endl;
    cout << "Perimeter: " << perimeter << endl;
}

int main() {
    // Create a rectangle and input its length and width
    Rectangle rect;
    
    cout << "Enter the length of the rectangle: ";
    cin >> rect.length;
    
    cout << "Enter the width of the rectangle: ";
    cin >> rect.width;
    
    // Call the function to compute and display area and perimeter
    computeRectangleProperties(rect);

    return 0;
}
