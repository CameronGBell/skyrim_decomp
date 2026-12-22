// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// ConstraintInfob79670, BridgeAtomsb79670, Ownerb79670, Outb79670, InitConstraintInfoUtil, Functionb79670, atoms, schemeInfo, info, sizeOfAllAtoms, unk00, unk08, unk10: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct ConstraintInfob79670
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(ConstraintInfob79670) == 0x10, "ConstraintInfob79670 size");

struct BridgeAtomsb79670
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(BridgeAtomsb79670) == 0x18, "BridgeAtomsb79670 size");

struct Ownerb79670
{
    std::uint64_t unk00;           // 00
    std::uint64_t unk08;           // 08
    std::uint64_t unk10;           // 10
    BridgeAtomsb79670 atoms;       // 18
    ConstraintInfob79670 schemeInfo;  // 30
};
static_assert(offsetof(Ownerb79670, atoms) == 0x18, "Ownerb79670::atoms offset");
static_assert(offsetof(Ownerb79670, schemeInfo) == 0x30, "Ownerb79670::schemeInfo offset");

struct Outb79670
{
    ConstraintInfob79670 info;  // 00
    void* atoms;                // 10
    std::uint32_t sizeOfAllAtoms;  // 18
};
static_assert(offsetof(Outb79670, info) == 0x00, "Outb79670::info offset");
static_assert(offsetof(Outb79670, atoms) == 0x10, "Outb79670::atoms offset");
static_assert(offsetof(Outb79670, sizeOfAllAtoms) == 0x18, "Outb79670::sizeOfAllAtoms offset");

// Initializes base constraint info fields and clears the 16-byte header before the caller fills scheme metrics.
inline void InitConstraintInfoUtil(BridgeAtomsb79670* a_atoms, std::uint32_t a_atomsSize, Outb79670* a_out)
{
    a_out->sizeOfAllAtoms = a_atomsSize;
    a_out->atoms = a_atoms;
    a_out->info.unk00 = 0u;
    a_out->info.unk08 = 0u;
}

void Functionb79670(Ownerb79670* a_self, Outb79670* a_out);  // compared: 0xb79670
