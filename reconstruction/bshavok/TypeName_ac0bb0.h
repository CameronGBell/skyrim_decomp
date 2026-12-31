// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TypeText, name, unk08, arraySize, LayoutMember, unk00, type, unk18, TypeLayout, members, size, unk24, isOpaque, LayoutTable, Find, hkTrackerLayout, FindMember, FindIndex, GetMemberType, layouts: GUESS(low); offsets and sizes are from the listing
// TypeName: GUESS(low) STANDIN; only what these functions need is declared
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct TypeText;
struct TypeName
{
    const TypeText* name;         // 00
    std::uint8_t    unk08[0x10];  // 08
    std::int32_t    arraySize;    // 18
};
struct LayoutMember
{
    std::uint8_t unk00[0x10];  // 00
    const void*  type;         // 10
    std::uint8_t unk18[0x8];   // 18
};
struct TypeLayout
{
    std::uint8_t        unk00[0x18];  // 00
    const LayoutMember* members;      // 18
    std::int32_t        size;         // 20
    std::uint8_t        unk24[0x19];  // 24
    hkBool              isOpaque;     // 3D
};
struct LayoutTable
{
    const TypeLayout* Find(const TypeText* a_name) const;  // callee at 0xac2720
};
class hkTrackerLayout
{
public:
    std::int32_t FindMember(const TypeLayout* a_layout, const TypeName& a_type, const void* a_unk3) const;
    std::int32_t FindIndex(const TypeName& a_type, const void* a_unk2) const;  // callee at 0xab8d40
    const void*  GetMemberType(const TypeName& a_type, const void* a_unk2) const;
    std::uint8_t       unk00[0xE0];  // 00
    const LayoutTable* layouts;      // E0
};
