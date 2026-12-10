#include <iostream>
#include "payment.h"
#include "paymentMethods.h"


double AskAmount(){
    double amount;

    std::cout<<"Enter amount\n";
    std::cin>>amount;

    while(std::cin.fail()|| amount<=0){
        std::cin.clear();
        std::cin.ignore(1000,'\n');
        std::cout<<"Invalid amount,Please enter positive amount.\n";
        std::cin>>amount;
    }
    return amount;
}
int main(){
    int choice;
    while (true) {
    std::cout<< "Please Select The Payment Method below\n 1.Cash Payment\n 2.CardPayment\n 3.OnlinePayment\n 4.Exit\n";
    std:: cin>> choice;
    if (std::cin.fail()){
        std::cin.clear();
        std::cin.ignore(1000,'\n');
        std::cout<<"Invalid input,Please enter a number.\n";
        continue;
    }

    Payment* payment= nullptr;

    switch (choice){
        case 1:{
            double amount=AskAmount();
            payment= new CashPayment(amount);
            break;
        }
        case 2:{
            double amount=AskAmount();
            payment= new CardPayment(amount);
            break;
        }
        case 3:{
            double amount=AskAmount();
            payment= new OnlinePayment(amount);
            break;
        }
        case 4:{
            std::cout<<"Bye!";
            return 0;
        }
        default:{
            std::cout<<"invalid choise,Select 1-4 please\n";
            break;
        }
        
    }

    payment->processPayment();

    delete payment;
}
return 0;
}