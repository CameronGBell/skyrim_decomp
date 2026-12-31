// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x14c3130 Function14c3130
// Adapted bodies: none
#include "FreeFunction_14c3130.h"

// Iterates attached script entries and invokes the finder until a match is found.
std::uint32_t Function14c3130(AttachedArray_14c3130* a_array, ScriptFinder_14c3130& a_finder)
{
    AttachedScript_14c3130* items = a_array->Data();
    std::uint32_t result = 1;
    for (std::uint32_t i = 0; i < a_array->size && result == 1; ++i) {
        result = a_finder(items[i]);
    }
    return result;
}
