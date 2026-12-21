#include <iostream>
#include "assert.hpp"

#include "../include/free_functions.hpp"
#include "../../import/cpp/include/TestEnum.hpp"

int main(int argc, char* argv[]) {
    somelib::test_enum_import(somelib_import::TestEnum::Two, 2);
}