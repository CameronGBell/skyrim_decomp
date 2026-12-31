// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MemberType, kEnum, kFlags, unk00, hkVariantDataUtil, StoreInteger, IntegerSource, AsInt, hkMemberWriter, WriteEnum: GUESS(low); offsets and sizes are from the listing
// hkClassMember::memberEnum, hkClassMember::type: CRASHLOGGER_PDB(59818@2026.10.24)
// hkClassMember: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>

enum MemberType : std::int32_t
{
    kEnum = 0x18,
    kFlags = 0x1F
};

// Describes one member of a class.
class hkClassMember
{
public:
    std::uint8_t unk00[0x10];  // 00
    const void*  memberEnum;   // 10
    std::uint8_t type;         // 18, a MemberType
};

class hkVariantDataUtil
{
public:
    static void StoreInteger(const hkClassMember& a_member, void* a_address, std::int32_t a_value);  // callee at 0xab10d0
};

// A number that is read from the data.
class IntegerSource
{
public:
    std::int32_t AsInt() const;  // callee at 0xc5abd0
};

class hkMemberWriter
{
public:
    static std::int32_t WriteEnum(void* a_unk1, void* a_address, const hkClassMember& a_member, const IntegerSource& a_value);
};
