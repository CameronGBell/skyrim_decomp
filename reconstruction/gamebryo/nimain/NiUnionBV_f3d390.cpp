// Source exposure: mixed (community headers; sibling decompilation code; the pinned image listing).
// Code origin: adapted from the sibling decompilation and the accepted neighbour helper; declarations from NiUnionBV_f3d8b0.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf3d390 NiUnionBV::LoadBinary
// CI hash: 0xf3d390 ?LoadBinary@NiUnionBV@@UEAAXAEAVNiStream@@@Z
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nicollision/niunionbv_o2_noo1_nooy_variant.cpp:123 (loading body shape)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nicollision/niunionbv_o2_noo1_nooy_variant.cpp:70 (AddFirstEmpty body)
// Adapted bodies: NiUnionBV::LoadBinary, AddVolume, SetAt
#include "NiUnionBV_f3d390.h"

namespace
{
    inline void SetAt(NiTPrimitiveArray<NiBoundingVolume*>& a_array, std::uint32_t a_index,
                             NiBoundingVolume* a_element)
    {
        if (a_index >= a_array._freeIdx) {
            a_array._freeIdx = static_cast<std::uint16_t>(a_index + 1);
            if (a_element) {
                ++a_array._size;
            }
        } else {
            if (a_element) {
                if (!a_array._data[a_index]) {
                    ++a_array._size;
                }
            } else {
                if (a_array._data[a_index]) {
                    --a_array._size;
                }
            }
        }
        a_array._data[a_index] = a_element;
    }

    inline void AddVolume(NiTPrimitiveArray<NiBoundingVolume*>& a_array, NiBoundingVolume* a_item)
    {
        std::uint16_t i;
        for (i = 0; i < a_array._freeIdx; ++i)
        {
            if (a_array._data[i] == nullptr)
            {
                a_array._data[i] = a_item;
                ++a_array._size;
                return;
            }
        }

        std::uint32_t index = a_array._freeIdx;
        if (index >= a_array._capacity)
        {
            SetSize(a_array, index + a_array._growthSize);
        }

        SetAt(a_array, index, a_item);
    }
}

void* Functionf25ab0(NiStream* a_stream);  // compared: 0xf25ab0

// Reads a count, then one bounding volume per entry, appending each new one.
void NiUnionBV::LoadBinary(NiStream& a_stream)
{
    NiBoundingVolume::LoadBinary(a_stream);

    std::uint32_t count;
    a_stream.iStr->ReadValue(count);
    for (std::uint32_t i = 0; i < count; ++i)
    {
        NiBoundingVolume* item = static_cast<NiBoundingVolume*>(Functionf25ab0(&a_stream));
        auto* volumeArray = &volumes;
        if (item)
        {
            for (std::uint32_t j = 0; j < volumes._freeIdx; ++j)
            {
                if (item == volumeArray->_data[j])
                {
                    goto found;
                }
            }

            AddVolume(volumes, item);
        }
    found:;
    }
}
