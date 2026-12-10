#pragma once

class Payment{
    protected:
    double amount;

    public:

    Payment(double amount);

    virtual void processPayment()=0;
    virtual ~Payment();
};