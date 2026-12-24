// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond35730, Noded35730, Fallbackd35730, unknownd35730, valued35730, Dispatchd35730, unknownSlotsd35730, fallbackd35730, dispatchd35730, prefixd35730, parentd35730, fieldsd35730: GUESS(low)
#pragma once

#include <cstdint>

struct Fallbackd35730 {
    std::uint64_t unknownd35730[33];
    void* valued35730;
};

struct Noded35730;
struct Dispatchd35730 {
    void (*unknownSlotsd35730[21])();
    Fallbackd35730* (*fallbackd35730)(Noded35730*);
};

struct Noded35730 {
    Dispatchd35730* dispatchd35730;
    std::uint64_t prefixd35730[5];
    Noded35730* parentd35730;
    std::uint64_t fieldsd35730[9];
    void* valued35730;
};

void* Functiond35730(Noded35730* node, bool inherit);
