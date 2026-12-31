// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASRectangleProto, GASRectangleObject, GASValue, GASFnCall: declared and labelled in the included header
// kNumberExponentBits, kNumberFractionBits, HasNoNumber, a_number, value, number, bits: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>

#include "GASRectangleProto_da5ec0.h"

// The parts of a number of 64 bits.
constexpr std::uint64_t kNumberExponentBits = 0x7FF0000000000000;
constexpr std::uint64_t kNumberFractionBits = 0x000FFFFFFFFFFFFF;

// Tells whether the value is not a number.
inline bool HasNoNumber(double a_number)
{
    union { double number; std::uint64_t bits; } value;
    value.number = a_number;
    if ((value.bits & kNumberExponentBits) == kNumberExponentBits) {
        return (value.bits & kNumberFractionBits) != 0;
    }
    return false;
}
