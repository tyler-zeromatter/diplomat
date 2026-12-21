#ifndef SOMELIB_IMPORT_TestStruct_D_HPP
#define SOMELIB_IMPORT_TestStruct_D_HPP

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
    struct TestStruct {
      int32_t x;
      int32_t y;
    };

    typedef struct TestStruct_option {union { TestStruct ok; }; bool is_ok; } TestStruct_option;
} // namespace capi
} // namespace


namespace somelib_import {
struct TestStruct {
    int32_t x;
    int32_t y;

    inline somelib_import::capi::TestStruct AsFFI() const;
    inline static somelib_import::TestStruct FromFFI(somelib_import::capi::TestStruct c_struct);
};

} // namespace
#endif // SOMELIB_IMPORT_TestStruct_D_HPP
