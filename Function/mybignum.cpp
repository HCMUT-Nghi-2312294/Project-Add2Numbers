#include "mybignum.h"
#include <algorithm>
#include <sstream>

using namespace std;

MyBigNumber::MyBigNumber(Logger* loggerInstance) : logger(loggerInstance) {}

MyBigNumber::~MyBigNumber() {}

string MyBigNumber::sum(string stn1, string stn2)
{
    string result = "";
    int i = (int)stn1.length() - 1;
    int j = (int)stn2.length() - 1;
    int carry = 0;  //carry variable (4+7=11, carry 1)
    int step = 1;   //steps for logging

    //go through both strings right to left
    while (i >= 0 || j >= 0 || carry > 0){
        
        int digit1 = (i >= 0) ? (stn1[i] - '0') : 0;
        int digit2 = (j >= 0) ? (stn2[j] - '0') : 0;

        int tempSum = digit1 + digit2;
        int totalSum = tempSum + carry;

        //Log each step
        if (logger){
            ostringstream stepLog;
            stepLog << "Step " << step << ": Add " << digit1 << " and " << digit2 << ", get " << tempSum << ".";
            if (carry > 0) {
                stepLog << " Add carry " << carry << ", get " << totalSum << ".";
            }

            int nextCarry = totalSum / 10;
            int currentDigit = totalSum % 10;

            string tempResultStr = result + to_string(currentDigit);
            reverse(tempResultStr.begin(), tempResultStr.end());

            stepLog << "\n    - Save " << currentDigit << " to current result, get new result: " << tempResultStr << "\"";
            if (nextCarry > 0) {
                stepLog << "\n    - Carry " << nextCarry << ".";
            }

            logger->log(DEBUG, stepLog.str());
        }

        carry = totalSum / 10;
        result += to_string(totalSum % 10);

        i--;
        j--;
        step++;
    }

    reverse(result.begin(), result.end());

    if (logger) {
        logger->log(INFO, "Final result of string sum(stn1, stn2): " + result);
    }
    return result;
}
