#ifndef SOMELIB_IMPORT_TestOpaque_HPP
#define SOMELIB_IMPORT_TestOpaque_HPP

#include "TestOpaque.d.hpp"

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
    extern "C" {

    somelib_import::capi::TestOpaque* TestOpaque_new(int32_t z);

    void TestOpaque_destroy(TestOpaque* self);

    } // extern "C"
} // namespace capi
} // namespace

inline std::unique_ptr<somelib_import::TestOpaque> somelib_import::TestOpaque::new_(int32_t z) {
    auto result = somelib_import::capi::TestOpaque_new(z);
    return std::unique_ptr<somelib_import::TestOpaque>(somelib_import::TestOpaque::FromFFI(result));
}

inline const somelib_import::capi::TestOpaque* somelib_import::TestOpaque::AsFFI() const {
    return reinterpret_cast<const somelib_import::capi::TestOpaque*>(this);
}

inline somelib_import::capi::TestOpaque* somelib_import::TestOpaque::AsFFI() {
    return reinterpret_cast<somelib_import::capi::TestOpaque*>(this);
}

inline const somelib_import::TestOpaque* somelib_import::TestOpaque::FromFFI(const somelib_import::capi::TestOpaque* ptr) {
    return reinterpret_cast<const somelib_import::TestOpaque*>(ptr);
}

inline somelib_import::TestOpaque* somelib_import::TestOpaque::FromFFI(somelib_import::capi::TestOpaque* ptr) {
    return reinterpret_cast<somelib_import::TestOpaque*>(ptr);
}

inline void somelib_import::TestOpaque::operator delete(void* ptr) {
    somelib_import::capi::TestOpaque_destroy(reinterpret_cast<somelib_import::capi::TestOpaque*>(ptr));
}


#endif // SOMELIB_IMPORT_TestOpaque_HPP
