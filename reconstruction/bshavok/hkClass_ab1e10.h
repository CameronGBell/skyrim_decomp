// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkStreamWriter: EXE_RTTI STANDIN; only what these functions need is declared
// Unk01, Unk02, Unk03, Write, GetSizeInBytes, unk00, GetDefault, members, unk30, defaults, g_zeros: GUESS(low); offsets and sizes are from the listing
// hkClassMember, hkClass: GUESS(low) STANDIN; only what these functions need is declared
// hkClassMember::name, hkClassMember::memberClass, hkClassMember::memberEnum, hkClassMember::type, hkClassMember::subtype, hkClassMember::cArraySize, hkClassMember::flags, hkClassMember::offset, hkClassMember::attributes: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_aac9a0.h"

class hkStreamWriter : public hkReferencedObject
{
public:
    virtual void         Unk01();
    virtual void         Unk02();
    virtual void         Unk03();
    virtual std::int32_t Write(const void* a_data, std::int32_t a_numBytes);
};

class hkClass;
class hkClassMember
{
public:
    std::int32_t GetSizeInBytes() const;  // callee at 0xab0ae0

    const char*    name;         // 00
    const hkClass* memberClass;  // 08
    const void*    memberEnum;   // 10
    std::uint8_t   type;         // 18
    std::uint8_t   subtype;      // 19
    std::int16_t   cArraySize;   // 1A
    std::uint16_t  flags;        // 1C
    std::uint16_t  offset;       // 1E
    const void*    attributes;   // 20
};
class hkClass
{
public:
    std::int32_t GetDefault(std::int32_t a_member, hkStreamWriter* a_writer) const;
    std::uint8_t         unk00[0x28];  // 00
    const hkClassMember* members;      // 28
    std::uint8_t         unk30[0x8];   // 30
    const std::int32_t*  defaults;     // 38
};
extern const char g_zeros[];
