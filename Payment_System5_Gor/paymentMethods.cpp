#include "paymentMethods.h"
#include <iostream>


CashPayment::CashPayment(double amount):Payment(amount){
}

void CashPayment::processPayment(){
    std:: cout<< "Paid "<< amount<<"AMD, selected Payment Method is CashPayment\n\n4";
};



CardPayment::CardPayment(double amount):Payment(amount){
}

void CardPayment::processPayment(){
    std:: cout<< "Paid "<< amount<<"AMD, selected Payment Method is CardPayment\n\n";
};



OnlinePayment::OnlinePayment(double amount):Payment(amount){
}

void OnlinePayment::processPayment(){
    std:: cout<< "Paid "<< amount<<"AMD, selected Payment Method is OnlinePayment\n\n";
};