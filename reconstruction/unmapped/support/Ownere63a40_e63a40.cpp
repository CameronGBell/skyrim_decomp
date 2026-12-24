// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xe63a40 Ownere63a40::Ownere63a40
// CI hash: 0xe63a40 ??0Ownere63a40@@QEAA@XZ
// Adapted bodies: none.
#include "Ownere63a40_e63a40.h"

namespace
{
    // The mode before anything is set.
    constexpr std::int32_t kNoValue = -1;
    // The start value of the float word.
    constexpr float kStartValue = -4.0f;
}

// Starts the object with an unset mode, a start value at 50, a member built from zeros and an empty pair, and clears the words from 08 to 40, the word at 48 and the fields at 54, 56, 57, 58, 5C and 60.
Ownere63a40::Ownere63a40() :
    unk08(0),
    unk10(0),
    unk18(0),
    unk20(0),
    unk28(0),
    unk30(0),
    unk38(0),
    unk40(0),
    member68(0, 0, 0),
    pair88()
{
    mode00 = kNoValue;
    unk48 = 0;
    value50 = kStartValue;
    unk57 = 0;
    unk58 = 0;
    unk5C = 0;
    unk60 = 0;
    unk54 = 0;
    unk56 = 0;
}
