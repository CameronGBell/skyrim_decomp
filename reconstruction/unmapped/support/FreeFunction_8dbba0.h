// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function8dbba0, Place8dbba0, Position8dbba0, LoadPosition2a10c0, g_zeroPoint331c458, location, space, unk18, a_places, a_buffer, a_*: GUESS(low) STANDIN
// BGSLoadGameBuffer, LoadDataEndian: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial view
// LoadVariable: GUESS(low)
// BSTArray, BSTArrayHeapAllocator, NiPoint3: from bscore/BSTArray_ce0a20.h and gamebryo/nimain/NiPoint3_2dfa60.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0a20.h"
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"

class BGSLoadGameBuffer
{
public:
    std::uint32_t LoadVariable();                                                               // callee at 0x637e10; reads a value of variable length
    void          LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_swapSize);  // callee at 0x637e70
};

extern const NiPoint3 g_zeroPoint331c458;  // data at 0x331c458

// A position in a cell or world space; a new one is at the origin of none.
struct Position8dbba0
{
    Position8dbba0() : location(g_zeroPoint331c458), space(nullptr) {}

    NiPoint3 location;  // 00
    void*    space;     // 10
};
static_assert(sizeof(Position8dbba0) == 0x18, "Position8dbba0 size");

void LoadPosition2a10c0(Position8dbba0& a_position, BGSLoadGameBuffer* a_buffer);  // callee at 0x2a10c0, declared only

struct Place8dbba0
{
    Position8dbba0 position;  // 00
    std::uint32_t  unk18;     // 18, not set for a new place
};
static_assert(sizeof(Place8dbba0) == 0x20, "Place8dbba0 size");

void Function8dbba0(BSTArray<Place8dbba0, BSTArrayHeapAllocator>& a_places, BGSLoadGameBuffer* a_buffer);  // compared: 0x8dbba0
