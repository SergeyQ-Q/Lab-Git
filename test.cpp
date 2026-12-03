#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#define main lab_main
#include "lab.4.cpp"

TEST_CASE("test1") {

    int n = 3;
    double x = 1;
    double expected = 9.5;

    double actual = test_X_N(x, n);

    CHECK(actual == doctest::Approx(expected));

}

TEST_CASE("test2") {

    int n = 3;
    double x = -1;
    double expected = -1;

    double actual = test_X_N(x, n);

    CHECK(actual == doctest::Approx(expected));
}

TEST_CASE("test_N_5") {
    CHECK_NOTHROW(test_N(5));
}

TEST_CASE("test_N_2") {
    CHECK_THROWS(test_N(2));
}

//новые тесты

TEST_CASE("test_H_0") {
    CHECK_THROWS(test_H(0));
}

TEST_CASE("test_H_-1") {
    CHECK_THROWS(test_H(-1));
}

TEST_CASE("test_H_1") {
    CHECK_NOTHROW(test_H(1));
}

TEST_CASE("test_A_B_1_2") {
    CHECK_NOTHROW(test_A_B(1, 2));
}

TEST_CASE("test_A_B_2_1") {
    CHECK_THROWS(test_A_B(2, 1));
}
