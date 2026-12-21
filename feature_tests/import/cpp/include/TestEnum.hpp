#ifndef SOMELIB_IMPORT_TestEnum_HPP
#define SOMELIB_IMPORT_TestEnum_HPP

#include "TestEnum.d.hpp"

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

inline somelib_import::capi::TestEnum somelib_import::TestEnum::AsFFI() const {
    return static_cast<somelib_import::capi::TestEnum>(value);
}

inline somelib_import::TestEnum somelib_import::TestEnum::FromFFI(somelib_import::capi::TestEnum c_enum) {
    switch (c_enum) {
        case somelib_import::capi::TestEnum_One:
        case somelib_import::capi::TestEnum_Two:
        case somelib_import::capi::TestEnum_Three:
            return static_cast<somelib_import::TestEnum::Value>(c_enum);
        default:
            std::abort();
    }
}
#endif // SOMELIB_IMPORT_TestEnum_HPP
