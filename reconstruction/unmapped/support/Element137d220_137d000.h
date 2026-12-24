// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FixedVectorOf: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); labelled with its members in FixedVectorOf_12a1a60.h
// HeapBlock126ef60: from FixedVectorOf_12a1a60.h, labelled there
// Element137d220: GUESS(low) STANDIN; so are its members. The element type is unknown. Its blocks are those its destructor at 0x137d220 frees itself; the members below 0x13C8 have destructors of their own
#pragma once

#include <cstddef>
#include <cstdint>

#include "FixedVectorOf_12a1a60.h"

// An element whose last part holds nine heap blocks, probably the long forms of texts.
struct Element137d220
{
    ~Element137d220();  // callee at 0x137d220, declared only

    std::uint8_t     unk0000[0x13C8];  // 0000
    HeapBlock126ef60 block13C8;       // 13C8
    std::uint8_t     unk13E0[0x88];     // 13E0
    HeapBlock126ef60 block1468;       // 1468
    std::uint8_t     unk1480[0x48];     // 1480
    HeapBlock126ef60 block14C8;       // 14C8
    std::uint8_t     unk14E0[0x48];     // 14E0
    HeapBlock126ef60 block1528;       // 1528
    std::uint8_t     unk1540[0x200];    // 1540
    HeapBlock126ef60 block1740;       // 1740
    std::uint8_t     unk1758[0x30];     // 1758
    HeapBlock126ef60 block1788;       // 1788
    std::uint8_t     unk17A0[0x38];     // 17A0
    HeapBlock126ef60 block17D8;       // 17D8
    std::uint8_t     unk17F0[0x38];     // 17F0
    HeapBlock126ef60 block1828;       // 1828
    std::uint8_t     unk1840[0x38];     // 1840
    HeapBlock126ef60 block1878;       // 1878
    std::uint8_t     unk1890[0x30];     // 1890
};
static_assert(offsetof(Element137d220, block13C8) == 0x13C8, "Element137d220::block13C8 offset");
static_assert(offsetof(Element137d220, block1528) == 0x1528, "Element137d220::block1528 offset");
static_assert(offsetof(Element137d220, block1878) == 0x1878, "Element137d220::block1878 offset");
static_assert(sizeof(Element137d220) == 0x18C0, "Element137d220 size");

// The owning object ends right after two elements.
using Elements137d000 = FixedVectorOf<Element137d220, 2>;
static_assert(sizeof(Elements137d000) == 0x31A0, "Elements137d000 size");
