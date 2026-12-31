// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original; the element is written from the pinned image listing, the array comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPlatform::BSEntitlement: STANDIN EXE_RTTI; from the type name of the std::function table at 0x1ad8708. The merged Entitlements_12a5bf0.h has the class too, without a constructor and with texts that cannot be copied
// unk<offset>: GUESS(low)
// BSString: from bscore/BSString_10d710.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSString_10d710.h"
#include "bscore/BSTArray_ce0a20.h"

namespace BSPlatform
{
    // One entitlement: three numbers and two texts.
    class BSEntitlement
    {
    public:
        BSEntitlement();  // callee at 0x1326550

        std::uint64_t unk00;  // 00
        std::uint64_t unk08;  // 08
        std::uint32_t unk10;  // 10
        BSString      unk18;  // 18
        BSString      unk28;  // 28
    };
    static_assert(offsetof(BSEntitlement, unk18) == 0x18, "BSEntitlement::unk18 offset");
    static_assert(sizeof(BSEntitlement) == 0x38, "BSEntitlement size");
}
