#ifndef SOMELIB_IMPORT_ImportedTrait_D_HPP
#define SOMELIB_IMPORT_ImportedTrait_D_HPP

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
    struct ImportedTrait_VTable {
        void (*destructor)(const void*);
        size_t SIZE; size_t ALIGNMENT;
        int32_t (*run_return_i32_callback)(void*);
    };

    struct DiplomatTraitStruct_ImportedTrait {
        void* data;
        ImportedTrait_VTable vtable;
    };

    static void general_destructor(const void* data) {
        // TODO
    }

    const size_t ImportedTrait_DATA_SIZE = 0;
    const size_t ImportedTrait_DATA_ALIGNMENT = 0;
} // namespace capi
} // namespace

namespace somelib_import {
class ImportedTrait {
    private:
    static void Destroy(const void* data) {
        auto self = static_cast<const somelib_import::ImportedTrait*>(data);
        delete self;
    }

    protected:
    virtual int32_t return_i32() = 0;

    public:
    inline somelib_import::capi::DiplomatTraitStruct_ImportedTrait AsFFI() const;
};


} // namespace
#endif // SOMELIB_IMPORT_ImportedTrait_D_HPP
