// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13f25a0, Record_13f25a0, first, second, third, fourth, value, CopyFirst_13f25a0, CopySecond_13f25a0, CopyThird_13f25a0, CopyFourth_13f25a0: GUESS(low)
#pragma once

#include <cstdint>

struct Record_13f25a0
{
    unsigned char first[0x59A8];
    unsigned char second[0x5A8];
    unsigned char third[0x4400];
    unsigned char fourth[0x920];
    std::uint64_t value;
};

extern "C" void CopyFirst_13f25a0(void*, const void*);
extern "C" void CopySecond_13f25a0(void*, const void*);
extern "C" void CopyThird_13f25a0(void*, const void*);
extern "C" void CopyFourth_13f25a0(void*, const void*);

Record_13f25a0* Function13f25a0(Record_13f25a0* destination, const Record_13f25a0* source);  // compared: 0x13f25a0
