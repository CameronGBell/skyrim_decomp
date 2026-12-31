// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// 0x15908f0 BSSphereConstructor::Function15908f0
// Adapted bodies: none
#include "BSSphereConstructor_15908f0.h"

// Builds the mesh from the source, reserves room in the index array and fills it with 0..count-1.
bool BSSphereConstructor::Function15908f0(SphereSource_15908f0* a_source, void* a_arg3, ScrapArray_15908f0* a_array)
{
    Function1590d50(a_source);
    {
        ScrapArrayFunctor_15908f0 functor(a_array);
        Functionce0c10(&a_array->size, functor, a_array->capacity, a_source->count, 2u);
    }
    for (std::uint32_t i = 0; i < a_source->count; ++i) {
        const std::uint32_t index = Functionce0a20(&a_array->size, ScrapArrayFunctor_15908f0(a_array), a_array->capacity, 2u);
        a_array->data[index] = static_cast<std::uint16_t>(i);
    }
    return true;
}
