#ifndef MYBIGNUM_H
#define MYBIGNUM_H

#include <iostream>
#include <string>

#include "logger.h"

class MyBigNumber {
private:
    Logger* logger;

public:
    MyBigNumber(Logger* loggerInstance = nullptr);
    ~MyBigNumber();

    std::string sum(std::string stn1, std::string stn2);
};

#endif // MYBIGNUM_H