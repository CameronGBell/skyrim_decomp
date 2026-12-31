// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// LinkType, kFirstModifier, ConstraintLink, type, unk02, next, hkpConstraintDataUtil, ConvertChain, ConvertLink: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

// The first kind of link that only changes the ones after it.
enum LinkType : std::uint16_t
{
    kFirstModifier = 0x1A,
};

struct ConstraintLink
{
    std::uint16_t   type;         // 00
    std::uint8_t    unk02[0x16];  // 02
    ConstraintLink* next;         // 18
};
class hkpConstraintDataUtil
{
public:
    static std::int32_t ConvertChain(ConstraintLink* a_link, void* a_unk2, void* a_unk3);
};
std::int32_t ConvertLink(ConstraintLink* a_link, void* a_unk2, void* a_unk3);  // callee at 0xb703a0
