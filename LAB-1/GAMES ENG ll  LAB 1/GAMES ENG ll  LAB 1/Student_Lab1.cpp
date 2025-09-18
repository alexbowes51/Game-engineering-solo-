#include <iostream>
using namespace std;

class Arithmetic1 {
public:
    // Addition
    int add(int a, int b) {
        return a + b; // <BUG_1:> 
        //wrong opperational syntax was - now is +
    }

    // Subtraction
    int subtract(int a, int b) {
        return a - b; // <BUG_2:>
        //wrong opperational syntax was + now is - 
    }

   };

    class Arithmetic2 {
    public:
        // Multiplication
        int multiply(int a, int b) {
            return a * b; // <BUG_3:>
            //wrong opperational syntax was / now is * 
        }

        // Division
        double divide(double a, double b) {
            return a / b; // <BUG_4: >
            //wrong data type within paramenters was int now double 
        }
    };

    int main() {
        Arithmetic1 ar1;
        Arithmetic2 ar2;

        int x = 10, y = 5;
        cout << "Default Test" << endl;
        cout << "Addition (10+5): " << ar1.add(x, y) << endl;
        cout << "Subtraction (10-5): " << ar1.subtract(x, y) << endl;
        cout << "Multiplication (10*5): " << ar2.multiply(x, y) << endl;
        cout << "Division (10/5): " << ar2.divide(x, y) << endl;

        cout << "\n";
        cout << "Personal Test" << endl;
        int x2 = 2, y2 = 5;
        cout << "Addition (2+5): " << ar1.add(x2, y2) << endl;
        cout << "Subtraction (2-5): " << ar1.subtract(x2, y2) << endl;
        cout << "Multiplication (2*5): " << ar2.multiply(x2, y2) << endl;
        cout << "Division (2/5): " << ar2.divide(x2, y2) << endl;


        return 0;
    }