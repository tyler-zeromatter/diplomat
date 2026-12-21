#ifndef SOMELIB_IMPORT_TestEnum_D_HPP
#define SOMELIB_IMPORT_TestEnum_D_HPP

#include <stdio.h>
#include <stdint.h>
#include <stddef.h>
#include <stdbool.h>
#include <memory>
#include <functional>
#include <optional>
#include <cstdlib>
#include "diplomat_runtime.hpp"


namespace somelib_import {
namespace capi {
    enum TestEnum {
      TestEnum_One = 1,
      TestEnum_Two = 2,
      TestEnum_Three = 3,
    };

    typedef struct TestEnum_option {union { TestEnum ok; }; bool is_ok; } TestEnum_option;
} // namespace capi
} // namespace

namespace somelib_import {
class TestEnum {
public:
    enum Value {
        One = 1,
        Two = 2,
        Three = 3,
    };

    TestEnum(): value(Value::One) {}

    // Implicit conversions between enum and ::Value
    constexpr TestEnum(Value v) : value(v) {}
    constexpr operator Value() const { return value; }
    // Prevent usage as boolean value
    explicit operator bool() const = delete;

    inline somelib_import::capi::TestEnum AsFFI() const;
    inline static somelib_import::TestEnum FromFFI(somelib_import::capi::TestEnum c_enum);
private:
    Value value;
};

} // namespace
#endif // SOMELIB_IMPORT_TestEnum_D_HPP
