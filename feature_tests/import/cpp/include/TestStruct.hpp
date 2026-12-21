#ifndef SOMELIB_IMPORT_TestStruct_HPP
#define SOMELIB_IMPORT_TestStruct_HPP

#include "TestStruct.d.hpp"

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

} // namespace capi
} // namespace


inline somelib_import::capi::TestStruct somelib_import::TestStruct::AsFFI() const {
    return somelib_import::capi::TestStruct {
        /* .x = */ x,
        /* .y = */ y,
    };
}

inline somelib_import::TestStruct somelib_import::TestStruct::FromFFI(somelib_import::capi::TestStruct c_struct) {
    return somelib_import::TestStruct {
        /* .x = */ c_struct.x,
        /* .y = */ c_struct.y,
    };
}


#endif // SOMELIB_IMPORT_TestStruct_HPP
