// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function955ba0, Obj955ba0, PartA955ba0, PartB955ba0, PartC955ba0, g_vtable1840138, Destroy10d6a0, Destroy955990, Destroy9558d0, vftable, part08, part28, part58: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const void* const g_vtable1840138[];  // external: 0x1840138

struct PartA955ba0
{
    void Destroy10d6a0();  // external: 0x10d6a0

    std::uint8_t unk00[0x20];  // 00
};
static_assert(sizeof(PartA955ba0) == 0x20, "PartA955ba0 size");

struct PartB955ba0
{
    void Destroy955990();  // external: 0x955990

    std::uint8_t unk00[0x30];  // 00
};
static_assert(sizeof(PartB955ba0) == 0x30, "PartB955ba0 size");

struct PartC955ba0
{
    void Destroy9558d0();  // external: 0x9558d0
};

struct Obj955ba0
{
    const void* const* vftable;  // 00
    PartA955ba0 part08;          // 08
    PartB955ba0 part28;          // 28
    PartC955ba0 part58;          // 58
};
static_assert(offsetof(Obj955ba0, part08) == 0x08, "Obj955ba0::part08 offset");
static_assert(offsetof(Obj955ba0, part28) == 0x28, "Obj955ba0::part28 offset");
static_assert(offsetof(Obj955ba0, part58) == 0x58, "Obj955ba0::part58 offset");

void Function955ba0(Obj955ba0* a_obj);  // compared: 0x955ba0
