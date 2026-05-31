#include <iostream>
#include <string>
#include "mybignum.h"
#include "logger.h"

using namespace std;

int main(int argc, char* argv[]) {
    Logger myLogger("app.log");
    MyBigNumber bignumber(&myLogger);

    string stn1, stn2;

    if (argc == 3) {
        stn1 = argv[1];
        stn2 = argv[2];

        string result = bignumber.sum(stn1, stn2);
    }
    else {
        cout << "Notice: Function can take 3 arguements:\n";
        cout << "./Debug/unit_test_run.exe <num1> <num2> \n\n";
        cout << "Number arguements not found, running default test cases... \n";

        struct TestCase {
            string s1;
            string s2;
        };

        TestCase defaultTests[] = {
            {"1234", "897"},
            {"999", "1"},
            {"0", "0"},
            {"123456789", "987654321"}
        };

        for (const auto& test : defaultTests) {
            cout << "----------------------------------------\n";
            string result = bignumber.sum(test.s1, test.s2);
            cout << ">> " << test.s1 << " + " << test.s2 << " = " << result << "\n";
        }
    }
    return 0;
}