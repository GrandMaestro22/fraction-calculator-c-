#include <iostream>

using namespace std;

double num1, num2, den1, den2;
char choice;

enum class Options{
    OPTION_1,
    OPTION_2,
    OPTION_3,
    OPTION_4,
    OPTION_5
};

Options getOptionsFromUser(char choice);
char menu();
double addFractions();
double subtractFractions();
double multiplyFractions();
double divideFractions();

int main(){
    bool running = true;
    char again;

    do
    {
        menu();
        Options option = getOptionsFromUser(choice);
        switch(option){
        case Options::OPTION_1:
            cout << "Result: " <<addFractions()<<endl;
            break;
        case Options::OPTION_2:
            cout << "Result: " <<subtractFractions()<<endl;
            break;
        case Options::OPTION_3:
            cout << "Result: " <<multiplyFractions()<<endl;
            break;
        case Options::OPTION_4:
            cout << "Result: " <<divideFractions()<<endl;
            break;
        case Options::OPTION_5:
            cout << "Goodbye";
            running = false;
            break;
    }
    if(running){
        cout << "Do you want to calculate something else? (y/n)";
        cin >> again;
        if(again == 'n' or again == 'N'){
            running = false;
        }
    }
    } while (running);
    

    
}

char menu(){
    cout << "Welcome to the Fraction Calculator"<<endl;
    cout << "1. Add Fractions"<<endl;
    cout << "2. Subtract Fractions"<<endl;
    cout << "3. Multiply Fractions"<<endl;
    cout << "4. Divide Fractions"<<endl;
    cout << "5. Close Calculator."<<endl;
    cout << "Enter option";
    cin >> choice;
    return choice;
}

Options getOptionsFromUser(char choice){
    switch(choice){
        case '1':
            return Options::OPTION_1;
            break;
        case '2':
            return Options::OPTION_2;
            break;
        case '3':
            return Options::OPTION_3;
            break;
        case '4':
            return Options::OPTION_4;
            break;
        case '5':
            return Options::OPTION_5;
            break;
        default:
            cout << "Invalid Choice";
            return Options::OPTION_1;
            break;

    }
}

double addFractions(){
    cout <<"Enter numerator 1: ";
    cin >> num1;

    cout <<"Enter denominator 1: ";
    cin >> den1;

    cout << "Enter numerator 2: ";
    cin >> num2;

    cout << "Enter denominator 2: ";
    cin >> den2;

    return (num1/den1) + (num2/den2);
}

double subtractFractions(){
    cout <<"Enter numerator 1: ";
    cin >> num1;

    cout <<"Enter denominator 1: ";
    cin >> den1;

    cout << "Enter numerator 2: ";
    cin >> num2;

    cout << "Enter denominator 2: ";
    cin >> den2;

    return (num1/den1) - (num2/den2);
}

double multiplyFractions(){
    cout <<"Enter numerator 1: ";
    cin >> num1;

    cout <<"Enter denominator 1: ";
    cin >> den1;

    cout << "Enter numerator 2: ";
    cin >> num2;

    cout << "Enter denominator 2: ";
    cin >> den2;

    return (num1/den1) * (num2/den2);
}

double divideFractions(){
    cout <<"Enter numerator 1: ";
    cin >> num1;

    cout <<"Enter denominator 1: ";
    cin >> den1;

    cout << "Enter numerator 2: ";
    cin >> num2;

    cout << "Enter denominator 2: ";
    cin >> den2;

    return (num1/den1) / (num2/den2);
}

