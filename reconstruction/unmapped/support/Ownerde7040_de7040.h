// Source exposure: mixed (the pinned image listing; GRefCountImpl from the included header; names from the included thirdparty/scaleform/GRefCountImpl.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xde6fe0 (unmapped/support/Ownerde6fe0_de6fe0): source copied, names replaced by placeholders.
// GRefCountImpl, AddRef: from thirdparty/scaleform/GRefCountImpl.h, labelled there
// Ownerde7040, Ownerde7040::Ownerde7040, Ownerde7040::unk00, Ownerde7040::unk08, Ownerde7040::unk10, Ownerde7040::unk18, a_other: GUESS(low) STANDIN; the owner class is not identified, only what the copy uses
#pragma once

#include <cstdint>

#include "../../thirdparty/scaleform/GRefCountImpl.h"

// A partial view of a record with a counted object at member 18; only what the code uses is declared.
class Ownerde7040
{
public:
    // Copy constructor: copies three words and shares the counted object, adding one reference.
    Ownerde7040(const Ownerde7040& a_other);  // compared: 0xde7040

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    GRefCountImpl* unk18;  // 18
};