#include<iostream>
#include<cmath>
using namespace std;

//Addition
int add(int a, int b){
    return a + b;
}

//Subtraction
int subtract(int a, int b){
    return a - b;
}

//Multiplication
int multiply(int a, int b){
    return a * b;
}

//Division
double divide(int a, int b){
    return static_cast<double>(a) / b;
}

//Power
double power(double base, double exponent){
    return pow(base, exponent);
}

//Factorial
long long factorial(int n){
    long long result = 1;
    for (int i = 1; i <= n; i++){
        result *= i;
    }
    return result;
}

double squareroot(double x){
    return sqrt(x);
}

void showMenu(){
    cout <<"Simple Calculator\n";
    cout <<"1. Add\n";
    cout <<"2. Subtract\n";
    cout <<"3. Multiply\n";
    cout <<"4. Divide\n";
    cout <<"5. Power\n";
    cout <<"6. Factorial\n";
    cout <<"7. Square root\n";
    cout <<"8. Exit\n";
}

void calculatorLoop() {
    bool running = true;
    while (running) {
        showMenu();
        int choice;
        cout <<"Choose Operation: \n";
        cin >> choice;

        switch (choice){
            //Addition
            case 1: {
                int a, b;
                int result;
                cout <<"Enter the First Number\n";
                cin >> a;
                cout <<"Enter the second Number\n";
                cin >> b;

                //Call add function
                result = add(a, b);
                cout <<result <<endl;
                break;
            }
            //Subtration
            case 2: {
                int a, b;
                int result;
                cout <<"Enter the First Number\n";
                cin >> a;
                cout <<"Enter the second Number\n";
                cin >> b;

                //Call subtract function
                result = subtract(a, b);
                cout <<result <<endl;
                break;
            }
            //Multiplication
            case 3: {
                int a, b;
                int result;
                cout <<"Enter the First Number\n";
                cin >> a;
                cout <<"Enter the second Number\n";
                cin >> b;

                //Call multiplication function
                result = multiply(a, b);
                cout <<result <<endl;
                break;
            }
            //division
            case 4: {
                int a, b;
                double result;
                cout <<"Enter the Divided\n";
                cin >> a;
                cout <<"Enter the Divisor\n";
                cin >> b;
                //Call Division function
                result = divide(a, b);
                cout <<result <<endl;
                break;
            }
            //Power
            case 5: {
                double base, exponent;
                double result;
                cout <<"Enter the Base\n";
                cin >> base;
                cout <<"Enter the exponent\n";
                cin >> exponent;
                //Call the power function
                result = power(base, exponent);
                cout << result <<endl;
                break;
            }
            //Factorial
            case 6: {
                int x;
                long long result;
                cout <<"Enter the Factorial:\n";
                cin >> x;
                //Call the factorial function
                result = factorial(x);
                cout << result <<endl;
                break;
            }
            //Square root
            case 7: {
                double x;
                double result;
                cout <<"Enter the number to find the square root:\n";
                cin >> x;
                //Call the square root function
                result = squareroot(x);
                cout << result <<endl;
                break;
            }
            //Exit
            case 8:
                running = false;
                break;
            //Invalid
            default:
                cout <<"Invalid Choice\n";
                break;            
        }
    }
}
int main(){
    calculatorLoop();
    return 0;
}

