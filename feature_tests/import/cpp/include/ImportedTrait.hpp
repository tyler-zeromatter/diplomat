#ifndef SOMELIB_IMPORT_ImportedTrait_HPP
#define SOMELIB_IMPORT_ImportedTrait_HPP

#include "ImportedTrait.d.hpp"

#include <stdio.h>
#include <stdint.h>
#include <stddef.h>
#include <stdbool.h>
#include <memory>
#include <functional>
#include <optional>
#include <cstdlib>
#include "diplomat_runtime.hpp"


inline somelib_import::capi::DiplomatTraitStruct_ImportedTrait somelib_import::ImportedTrait::AsFFI() const {
    struct somelib_import::capi::DiplomatTraitStruct_ImportedTrait trait_inner = {
        (void*)this,
        {
            &somelib_import::ImportedTrait::Destroy,
            somelib_import::capi::ImportedTrait_DATA_SIZE,
            somelib_import::capi::ImportedTrait_DATA_ALIGNMENT,
            [](void* self) -> diplomat::replace_fn_t<int32_t> {
                return somelib_import::diplomat::fn_trait_helpers::replace_ret(reinterpret_cast<somelib_import::ImportedTrait*>(self)->return_i32());
            },
        }
    };
    return trait_inner;
}
#endif // SOMELIB_IMPORT_ImportedTrait_HPP
