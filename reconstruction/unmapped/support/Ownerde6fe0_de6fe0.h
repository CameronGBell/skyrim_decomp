// Source exposure: mixed (the pinned image listing; GRefCountImpl from the included header; names from the included thirdparty/scaleform/GRefCountImpl.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// GRefCountImpl, AddRef: from thirdparty/scaleform/GRefCountImpl.h, labelled there
// Ownerde6fe0, Ownerde6fe0::Ownerde6fe0, Ownerde6fe0::unk00, Ownerde6fe0::unk08, Ownerde6fe0::unk10, Ownerde6fe0::unk18, a_other: GUESS(low) STANDIN; the owner class is not identified, only what the copy uses
#pragma once

#include <cstdint>

#include "../../thirdparty/scaleform/GRefCountImpl.h"

// A partial view of a record with a counted object at member 18; only what the code uses is declared.
class Ownerde6fe0
{
public:
    // Copy constructor: copies three words and shares the counted object, adding one reference.
    Ownerde6fe0(const Ownerde6fe0& a_other);  // compared: 0xde6fe0

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    GRefCountImpl* unk18;  // 18
};