// Source exposure: mixed (pinned image listing, sibling and community code through NiTArrayfa3e90.h).
// Code origin: first-empty search from the pinned image, using Add and SetAt in gamebryo/nimain/NiTArrayfa3e90.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c60000_6_f4.cpp:302
// Add, SetAt: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfb4d30 MeshArray_fb4d30::AddFirstEmpty
// CI hash: 0xfb4d30 ?AddFirstEmpty@MeshArray_fb4d30@@QEAAIAEBV?$NiPointer@VGeometry_fb4d30@@@@@Z
#include "MeshArray_fb4d30.h"

// Fill the first empty position or append the geometry.
std::uint32_t MeshArray_fb4d30::AddFirstEmpty(const NiPointer<Geometry_fb4d30>& element)
{
    constexpr std::uint32_t kInvalid = ~0u;
    if (!element) {
        return kInvalid;
    }
    for (std::uint16_t i = 0; i < size; ++i) {
        if (base[i] == NiPointer<Geometry_fb4d30>(nullptr)) {
            Replace(base[i], element);
            ++filledSize;
            return i;
        }
    }
    return Add(element);
}
