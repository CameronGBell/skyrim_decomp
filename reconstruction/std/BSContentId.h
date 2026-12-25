// Source exposure: mixed (the pinned image listing and its run-time type information; through BSStringT_10d660.h, sibling game-code names).
// Code origin: the members are written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSPlatform::BSContentId: EXE_RTTI
// unk00, unk04, unk08, unk18, a_other: GUESS(low); types and size from the copy constructor
// BSStringT, DynamicMemoryManagementPol: from the merged header bscore/BSStringT_10d660.h, labelled there
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/BSStringT_10d660.h"

namespace BSPlatform
{
    // The identifier of a piece of content: two numbers and two strings. The merged Owner125ad10 has
    // the same destructor, but declares only 8 of the 16 bytes of the second string.
    class BSContentId
    {
    public:
        BSContentId(const BSContentId& a_other);             // callee at 0x584b00, declared only
        BSContentId& operator=(const BSContentId& a_other) = default;
        ~BSContentId();                                      // callee at 0x125ad10, declared only

        std::uint32_t                                   unk00;  // 00
        std::uint32_t                                   unk04;  // 04
        BSStringT<char, -1, DynamicMemoryManagementPol> unk08;  // 08
        BSStringT<char, -1, DynamicMemoryManagementPol> unk18;  // 18
    };
    static_assert(offsetof(BSContentId, unk18) == 0x18, "BSContentId::unk18 offset");
    static_assert(sizeof(BSContentId) == 0x28, "BSContentId size");
}
