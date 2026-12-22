// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x127a830 (unmapped/support/Owner127a830_127a830): source copied, names replaced by placeholders, and the values that differ set to this function's; declarations added where its code needs them.
// Owner129ad50, Function129ad50, unk00, unk68, text1acd2d8, text1acd2e8, text1acd260: GUESS(low); placeholder names, the texts are not yet defined in this repository
// TextViewShared, ReportFailure128e9d0: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <cstdint>

#include "../buffers/TextViewShared.h"

class Owner129ad50
{
public:
    // guess: checks the flag twice, each time reporting a failed assertion; returns the object itself.
    Owner129ad50* Function129ad50();  // compared: 0x129ad50

    // guess: texts in the program's read-only data that the assertions pass as their three text arguments.
    static const char text1acd2d8[];
    static const char text1acd2e8[];
    static const char text1acd260[];

    std::uint64_t unk00[13];  // 00; nothing touches this gap
    bool unk68;           // 68
};