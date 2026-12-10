#pragma once
#include "payment.h"

class CashPayment:public Payment{
    public:

    CashPayment(double am);
    void processPayment() override;
};
class CardPayment:public Payment{
    public:

    CardPayment(double am);
    void processPayment() override;
};
class OnlinePayment:public Payment{
    public:

    OnlinePayment(double am);
    void processPayment() override;
};