// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Owner127a830, Function127a830, unk00, unk08, text1acd2d8, text1acd2e8, text1acd260: GUESS(low); placeholder names, the texts are not yet defined in this repository
// TextViewShared, ReportFailure128e9d0: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <cstdint>

#include "../buffers/TextViewShared.h"

class Owner127a830
{
public:
    // guess: checks the flag twice, each time reporting a failed assertion; returns the object itself.
    Owner127a830* Function127a830();  // compared: 0x127a830

    // guess: texts in the program's read-only data that the assertions pass as their three text arguments.
    static const char text1acd2d8[];
    static const char text1acd2e8[];
    static const char text1acd260[];

    std::uint64_t unk00;  // 00; nothing touches this gap
    bool unk08;           // 08
};