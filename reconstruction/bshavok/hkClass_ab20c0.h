// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkCrc32StreamWriter: EXE_RTTI STANDIN; only what these functions need is declared
// Unk01, GetCrc, crc, GetSignature, Write, GetParent: GUESS(low); offsets and sizes are from the listing
// hkClass: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: hkCrc32StreamWriter (hkCrcStreamWriter<...>, hkStreamWriter)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_aac9a0.h"

class hkCrc32StreamWriter : public hkReferencedObject
{
public:
    hkCrc32StreamWriter() : crc(0xFFFFFFFF) {}
    virtual void Unk01();
    std::uint32_t GetCrc() const;  // callee at 0xab2590
    std::uint32_t crc;  // 10
};
class hkClass
{
public:
    std::uint32_t  GetSignature(std::int32_t a_flags) const;
    void           Write(hkCrc32StreamWriter& a_writer) const;  // callee at 0xab2150
    const hkClass* GetParent() const;                          // callee at 0xab16d0
};
