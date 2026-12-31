// Source exposure: binary-analysis (the pinned image listing; bscore/MemoryContextScope.h, labelled there).
// Code origin: original, from the pinned image listing.
// Adapted bodies: none.
// SPDX-License-Identifier: CC0-1.0
// Function1091970, Function1091a10, Object1091970, Data1091970, Owner1091970, AddReference, RemoveReference: GUESS(low) STANDIN
// unk00, data10, first28, second30, a_owner, a_object: GUESS(low)
// MemoryContextScope: from the included header, labelled there
// kContext, data, scope: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryContextScope.h"

struct Object1091970
{
    void AddReference();     // callee at 0xaa26b0
    void RemoveReference();  // callee at 0xaa2770
};

struct Data1091970
{
    std::uint8_t   unk00[0x28];  // 00
    Object1091970* first28;      // 28
    Object1091970* second30;     // 30
};
static_assert(offsetof(Data1091970, second30) == 0x30, "Data1091970::second30 offset");

struct Owner1091970
{
    std::uint8_t unk00[0x10];  // 00
    Data1091970* data10;       // 10
};
static_assert(offsetof(Owner1091970, data10) == 0x10, "Owner1091970::data10 offset");

void Function1091970(Owner1091970* a_owner, Object1091970* a_object);  // compared: 0x1091970
void Function1091a10(Owner1091970* a_owner, Object1091970* a_object);  // compared: 0x1091a10
