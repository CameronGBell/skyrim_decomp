// Source exposure: mixed (community declarations and the New Vegas sibling source through the included shared headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// BGSPackageDataRefOLD: GUESS(low) STANDIN; the name the project's work queue gives this function
// Function44dea0, a_file, unk00, unk18, kTagCNAM, id: GUESS(low)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
#pragma once

#include "skyrim_shared/forms/TESFileNumbers.h"

#include <cstddef>
#include <cstdint>

class BGSPackageDataRefOLD
{
public:
    void Function44dea0(TESFile& a_file);  // compared: 0x44dea0

    std::uint8_t  unk00[0x18];  // 00
    std::uint32_t unk18;        // 18
};
static_assert(offsetof(BGSPackageDataRefOLD, unk18) == 0x18, "unk18 offset");
