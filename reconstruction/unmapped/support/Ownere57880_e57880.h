// Source exposure: mixed (the pinned image listing; GRefCountImpl from the included header; names from the included thirdparty/scaleform/GRefCountImpl.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xde6fe0 (unmapped/support/Ownerde6fe0_de6fe0): source copied, names replaced by placeholders.
// GRefCountImpl, AddRef: from thirdparty/scaleform/GRefCountImpl.h, labelled there
// Ownere57880, Ownere57880::Ownere57880, Ownere57880::unk00, Ownere57880::unk08, Ownere57880::unk10, Ownere57880::unk18, a_other: GUESS(low) STANDIN; the owner class is not identified, only what the copy uses
#pragma once

#include <cstdint>

#include "../../thirdparty/scaleform/GRefCountImpl.h"

// A partial view of a record with a counted object at member 18; only what the code uses is declared.
class Ownere57880
{
public:
    // Copy constructor: copies three words and shares the counted object, adding one reference.
    Ownere57880(const Ownere57880& a_other);  // compared: 0xe57880

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    GRefCountImpl* unk18;  // 18
};