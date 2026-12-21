#include <iostream>
#include <cmath>
#include <cassert>
#include <stdexcept>
#include "lr6v6.h"

using namespace std;

bool isClose(double a, double b, double eps = 0.0001) {
    return fabs(a - b) < eps;
}

void testNegativeX_ValidParams() {
    double actual = compute_y(-1.0, 2);
    assert(isClose(actual, -1.033333));
    cout << "[PASS] Test 1: x < 0 (-1.0, 2) -> " << actual << endl;
}

void testPositiveX_ValidParams() {
    double actual = compute_y(5.0, 4);
    assert(isClose(actual, 20.0));
    cout << "[PASS] Test 2: x >= 0 (5.0, 4) -> " << actual << endl;
}

void testZeroX_BoundaryN() {
    double actual = compute_y(0.0, 3);
    assert(isClose(actual, 0.0));
    cout << "[PASS] Test 3: Boundary x = 0, n = 3 -> " << actual << endl;
}

void testInvalidN_LessThanOne() {
    bool exceptionThrown = false;
    try {
        compute_y(-2.0, 0);
    } catch (const invalid_argument&) {
        exceptionThrown = true;
    }
    assert(exceptionThrown);
    cout << "[PASS] Test 4: Exception invalid_argument when n < 1" << endl;
}

void testInvalidN_WhenXIsPositive() {
    bool exceptionThrown = false;
    try {
        compute_y(2.0, 2);
    } catch (const invalid_argument&) {
        exceptionThrown = true;
    }
    assert(exceptionThrown);
    cout << "[PASS] Test 5: Exception invalid_argument when x >= 0 and n < 3" << endl;
}

void testNegativeX_SingleIteration() {
    double actual = compute_y(-0.5, 1);
    assert(isClose(actual, -0.4));
    cout << "[PASS] Test 6: x = -0.5, n = 1 -> " << actual << endl;
}

int main() {
    cout << "=== Running Unit Tests for lr6v6 ===" << endl;
    
    testNegativeX_ValidParams();
    testPositiveX_ValidParams();
    testZeroX_BoundaryN();
    testInvalidN_LessThanOne();
    testInvalidN_WhenXIsPositive();
    testNegativeX_SingleIteration();
    
    cout << "=== ALL 6 TESTS PASSED SUCCESSFULLY! ===" << endl;
    return 0;
}