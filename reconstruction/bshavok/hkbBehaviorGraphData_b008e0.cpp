// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb008e0 hkbBehaviorGraphData::removeLastVariable
// Adapted bodies: none.
#include "hkbBehaviorGraphData_b008e0.h"

// The kind of variable whose value is an object; the kinds below it fit into the word.
constexpr std::int8_t kVariablePointer = 5;

// Copies a number of bytes in units of one size, first to last.
template <class Unit>
inline void CopyUnits(void* a_to, const void* a_from, std::int32_t a_numBytes)
{
    const Unit* from = static_cast<const Unit*>(a_from);
    Unit*       to = static_cast<Unit*>(a_to);
    for (std::int32_t i = 0; a_numBytes > 0; ++i) {
        to[i] = from[i];
        a_numBytes -= sizeof(Unit);
    }
}

// Shortens the array by the element at a place, which holds nothing any more; the last one moves there.
template <class Unit, class T>
inline void CloseGap(hkArray<T>& a_array, std::int32_t a_index)
{
    --a_array._size;
    if (a_array._size != a_index) {
        CopyUnits<Unit>(a_array._data + a_index, a_array._data + a_array._size, sizeof(T));
    }
}

// Takes an element out.
template <class Unit, class T>
inline void RemoveAt(hkArray<T>& a_array, std::int32_t a_index)
{
    a_array._data[a_index].~T();
    CloseGap<Unit>(a_array, a_index);
}

// Takes the last variable out, with its name and its initial value.
void hkbBehaviorGraphData::removeLastVariable()
{
    hkbBehaviorGraphStringData* strings = stringData._ptr;
    const std::int32_t          index = strings->variableNames._size - 1;
    RemoveAt<std::uint64_t>(strings->variableNames, index);

    const std::int8_t type = static_cast<std::int8_t>(variableInfos._data[index].type);
    if (type < kVariablePointer) {
        hkbVariableValueSet* values = variableInitialValues;
        RemoveAt<std::uint32_t>(values->wordVariableValues, values->wordVariableValues._size - 1);
    } else if (type == kVariablePointer) {
        hkbVariableValueSet* values = variableInitialValues;
        const std::int32_t   last = values->wordVariableValues._size - 1;
        const std::int32_t slot = values->wordVariableValues._data[last];
        values->variantVariableValues._data[slot] = nullptr;
        CloseGap<std::uint64_t>(values->variantVariableValues, slot);
        RemoveAt<std::uint32_t>(values->wordVariableValues, last);
    } else {
        hkbVariableValueSet* values = variableInitialValues;
        const std::int32_t   last = values->wordVariableValues._size - 1;
        RemoveAt<std::uint64_t>(values->quadVariableValues, values->wordVariableValues._data[last]);
        RemoveAt<std::uint32_t>(values->wordVariableValues, last);
    }
    RemoveAt<std::uint16_t>(variableInfos, index);
}
