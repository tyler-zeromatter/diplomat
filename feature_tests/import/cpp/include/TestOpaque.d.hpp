#ifndef SOMELIB_IMPORT_TestOpaque_D_HPP
#define SOMELIB_IMPORT_TestOpaque_D_HPP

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
namespace capi { struct TestOpaque; }
class TestOpaque;
} // namespace somelib_import



namespace somelib_import {
namespace capi {
    struct TestOpaque;
} // namespace capi
} // namespace

namespace somelib_import {
class TestOpaque {
public:

  inline static std::unique_ptr<somelib_import::TestOpaque> new_(int32_t z);

    inline const somelib_import::capi::TestOpaque* AsFFI() const;
    inline somelib_import::capi::TestOpaque* AsFFI();
    inline static const somelib_import::TestOpaque* FromFFI(const somelib_import::capi::TestOpaque* ptr);
    inline static somelib_import::TestOpaque* FromFFI(somelib_import::capi::TestOpaque* ptr);
    inline static void operator delete(void* ptr);
private:
    TestOpaque() = delete;
    TestOpaque(const somelib_import::TestOpaque&) = delete;
    TestOpaque(somelib_import::TestOpaque&&) noexcept = delete;
    TestOpaque operator=(const somelib_import::TestOpaque&) = delete;
    TestOpaque operator=(somelib_import::TestOpaque&&) noexcept = delete;
    static void operator delete[](void*, size_t) = delete;
};

} // namespace
#endif // SOMELIB_IMPORT_TestOpaque_D_HPP
