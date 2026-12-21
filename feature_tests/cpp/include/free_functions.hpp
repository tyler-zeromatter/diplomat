#ifndef SOMELIB_free_functions_HPP
#define SOMELIB_free_functions_HPP

#include <stdio.h>
#include <stdint.h>
#include <stddef.h>
#include <stdbool.h>
#include <memory>
#include <functional>
#include <optional>
#include <cstdlib>
#include "../../import/cpp/include/TestEnum.hpp"
#include "../../import/cpp/include/TestOpaque.hpp"
#include "../../import/cpp/include/TestStruct.hpp"
#include "diplomat_runtime.hpp"


namespace somelib {
namespace capi {
    extern "C" {
    typedef struct Callback_diplomat_external_free_callback_holder_f_result { bool is_ok;} Callback_diplomat_external_free_callback_holder_f_result;

    typedef struct Callback_diplomat_external_free_callback_holder_f {
        const void* data;
        Callback_diplomat_external_free_callback_holder_f_result (*run_callback)(const void*);
        void (*destructor)(const void*);
    } Callback_diplomat_external_free_callback_holder_f;

    void diplomat_external_free_callback_holder(Callback_diplomat_external_free_callback_holder_f f_cb_wrap);

    void diplomat_external_test_enum_import(somelib::capi::TestEnum t, int32_t i);

    void diplomat_external_test_import(somelib::capi::TestStruct t, int32_t x);

    void diplomat_external_test_opaque_import(const somelib::capi::TestOpaque* t, int32_t z);

    } // extern "C"
} // namespace capi
} // namespace

namespace somelib {

inline void free_callback_holder(std::function<somelib::diplomat::result<std::monostate, std::monostate>()> f) {
    somelib::capi::diplomat_external_free_callback_holder({new decltype(f)(std::move(f)), somelib::diplomat::fn_traits(f).template c_run_callback_result<std::monostate, std::monostate, somelib::capi::Callback_diplomat_external_free_callback_holder_f_result>, somelib::diplomat::fn_traits(f).c_delete});
}
inline void test_enum_import(somelib::TestEnum t, int32_t i) {
    somelib::capi::diplomat_external_test_enum_import(t.AsFFI(),
        i);
}
inline void test_import(somelib::TestStruct t, int32_t x) {
    somelib::capi::diplomat_external_test_import(t.AsFFI(),
        x);
}
inline void test_opaque_import(const somelib::TestOpaque& t, int32_t z) {
    somelib::capi::diplomat_external_test_opaque_import(t.AsFFI(),
        z);
}

} // namespace
#endif // SOMELIB_free_functions_HPP
