// Source exposure: mixed (the pinned image listing; declarations of the included headers, labelled there; the public Fallout 4 sibling sources cited below).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142540000_a_o2.cpp:1042
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142530000_6_o2.cpp:534
// ItemReadStream122ee90, StreamItem122ee90, StreamItemArray122ee90: GUESS(low) STANDIN
// ReadArray, ReadUInt32, Read, Resize, Slot00 to Slot03, a_value, a_array, a_stream, a_size, count, ok: GUESS(low)
// SmallItemArray_122eff0, SmallArrayHolder1247d70: declared and labelled in the included headers
#pragma once

#include <cstdint>

#include "SmallItemArray_122eff0.h"

class ItemReadStream122ee90;

// An item of the array, 0xA8 bytes long, that can read itself.
class StreamItem122ee90 : public SmallArrayHolder1247d70
{
public:
    void Read(ItemReadStream122ee90* a_stream);  // callee at 0x1248430
};

// The array with its resizing as an inline function.
struct StreamItemArray122ee90 : public SmallItemArray_122eff0
{
    bool Resize(std::uint32_t a_size);

    StreamItem122ee90& operator[](std::uint32_t a_index) { return static_cast<StreamItem122ee90*>(Items())[a_index]; }
};

// Partial view: the slots up to the one called.
class ItemReadStream122ee90
{
public:
    virtual void Slot00();                             // 00
    virtual void Slot01();                             // 01
    virtual void Slot02();                             // 02
    virtual void Slot03();                             // 03
    virtual void ReadUInt32(std::uint32_t* a_value);  // 04

    bool ReadArray(StreamItemArray122ee90& a_array);  // compared: 0x122ee90
};
