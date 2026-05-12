#include <iostream>
#include <cmath>
using namespace std;

// Class for Complex numbers
class Complex {
public:

    // Default constructor
    Complex();

    // Constructor that takes only the real part
    Complex(double real1);

    // Constructor that takes both real and imaginary parts
    Complex(double real1, double imag1);

    // Function to calculate the magnitude of a complex number
    double calculateMagnitude();

    // Functions for arithmetic operations
    Complex add(Complex c1);
    Complex subtract(Complex c1);
    Complex multiply(Complex c1);
    Complex divide(Complex c1);

    // Function to display the complex number
    void display();

private:

    // Private variable for real part
    double re;

    // Private variable for imaginary part
    double im;
};

// Default constructor sets real and imaginary parts to zero
Complex::Complex() {
    re = 0;
    im = 0;
}

// Constructor sets real part and keeps imaginary part as zero
Complex::Complex(double real1) {
    re = real1;
    im = 0;
}

// Constructor sets both real and imaginary parts
Complex::Complex(double real1, double imag1) {
    re = real1;
    im = imag1;
}

// Function to calculate magnitude
// Formula: sqrt(a^2 + b^2)
double Complex::calculateMagnitude() {

    return sqrt(re * re + im * im);
}

// Function to add two complex numbers
Complex Complex::add(Complex c1) {

    Complex result;

    // Add real parts together
    result.re = re + c1.re;

    // Add imaginary parts together
    result.im = im + c1.im;

    return result;
}

// Function to subtract two complex numbers
Complex Complex::subtract(Complex c1) {

    Complex result;

    // Subtract real parts
    result.re = re - c1.re;

    // Subtract imaginary parts
    result.im = im - c1.im;

    return result;
}

// Function to multiply two complex numbers
Complex Complex::multiply(Complex c1) {

    Complex result;

    // Formula:
    // (a + bi)(c + di) = (ac - bd) + (ad + bc)i

    // Real part is ac - bd
    result.re = (re * c1.re) - (im * c1.im);

    // Imaginary part is ad + bc
    result.im = (re * c1.im) + (im * c1.re);

    return result;
}

// Function to divide two complex numbers
Complex Complex::divide(Complex c1) {

    Complex result;

    // Denominator is c^2 + d^2
    double denominator =
        (c1.re * c1.re) +
        (c1.im * c1.im);

    // Real part is (ac + bd) / (c^2 + d^2)
    result.re =
        ((re * c1.re) + (im * c1.im))
        / denominator;

    // Imaginary part is (bc - ad) / (c^2 + d^2)
    result.im =
        ((im * c1.re) - (re * c1.im))
        / denominator;

    return result;
}

// Function to display complex number in a + bi form
void Complex::display() {

    // If imaginary part is negative, do not print extra plus sign
    if (im < 0)

        cout << re << im << "i" << endl;

    else

        cout << re << "+" << im << "i" << endl;
}

int main() {

    char choice = 'y';

    // Program keeps running while user enters y or Y
    while (choice == 'y' || choice == 'Y') {

        double real1, imag1;
        double real2, imag2;

        // Get first complex number from user
        cout << "Enter real part of first complex number: ";
        cin >> real1;

        cout << "Enter imaginary part of first complex number: ";
        cin >> imag1;

        // Get second complex number from user
        cout << "Enter real part of second complex number: ";
        cin >> real2;

        cout << "Enter imaginary part of second complex number: ";
        cin >> imag2;

        // Create two Complex objects using user input
        Complex c1(real1, imag1);
        Complex c2(real2, imag2);

        // Result object will store the answer of each operation
        Complex result;

        // Display both complex numbers
        cout << "\nFirst complex number: ";
        c1.display();

        cout << "Second complex number: ";
        c2.display();

        // Display magnitudes of both complex numbers
        cout << "Magnitude of first complex number: ";
        cout << c1.calculateMagnitude() << endl;

        cout << "Magnitude of second complex number: ";
        cout << c2.calculateMagnitude() << endl;

        // Add the two complex numbers
        result = c1.add(c2);

        cout << "Addition: ";
        result.display();

        // Subtract the second complex number from the first
        result = c1.subtract(c2);

        cout << "Subtraction: ";
        result.display();

        // Multiply the two complex numbers
        result = c1.multiply(c2);

        cout << "Multiplication: ";
        result.display();

        // Divide the first complex number by the second
        result = c1.divide(c2);

        cout << "Division: ";
        result.display();

        // Ask user if they want to run the program again
        cout << "\nDo you want to continue? (y/n): ";
        cin >> choice;

        cout << endl;
    }

    // This message prints when user enters n or N
    cout << "Program ended." << endl;

    return 0;
}
