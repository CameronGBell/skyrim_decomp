// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkOstream: EXE_RTTI STANDIN; only what these functions need is declared
// Adapted bodies: none
// Bases left out: hkOstream (hkReferencedObject)
#pragma once

#include <cstddef>
#include <cstdint>

class hkOstream
{
public:
    hkOstream& operator<<(const char* a_text);        // callee at 0xaaf000
    hkOstream& operator<<(const void* a_address);     // callee at 0xaaef40
    hkOstream& operator<<(std::int32_t a_number);     // callee at 0xaaf0d0
};
