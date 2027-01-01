 #include <iostream>
#include <cmath>


int main() {
char op;
    double num1;
    double num2;
    double results;

    std::cout<<"=============================calculator============================="<<std::endl;

    std::cout << "enter ether (+-*/";
    std::cin>>op;

    std::cout << "enter num1"<<std::endl;
    std::cin>>num1;
    std::cout << "enter num2"<<std::endl;;
    std::cin>>num2;
    switch(op) {
        case '+':
            results =num1 + num2;
            std::cout<<"the result is "<<  results<<std::endl;;
            break;
        case '-':
            results =num1 - num2;
            std::cout<<"the result is "<<  results<<std::endl;;
            break;

        case '*':
            results =num1 * num2;
            std::cout<<"the result is "<<  results;
            break;

        case '/':
            results =num1 / num2;
            std::cout<<"the result is "<<  results;
            break;
        default:
            std::cout<<"select valid operator";
    }
std::cout<<"*************************************************";



    return 0;
