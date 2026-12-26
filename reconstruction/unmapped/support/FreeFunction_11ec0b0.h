// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// Function11ec0b0, UInt16Triple_11ec0b0, FloatTriple_11ec0b0, Source_11ec0b0, Writer_11ec0b0: GUESS(low); serializes six floats and two triple arrays to a writer interface
#pragma once

#include <cstdint>

struct UInt16Triple_11ec0b0
{
    std::uint16_t unk00;
    std::uint16_t unk02;
    std::uint16_t unk04;
};

struct FloatTriple_11ec0b0
{
    float unk00;
    float unk04;
    float unk08;
};

struct Source_11ec0b0
{
    float unk00;
    float unk04;
    float unk08;
    float unk0c;
    float unk10;
    float unk14;
    UInt16Triple_11ec0b0* entries16;
    FloatTriple_11ec0b0* entriesFloat;
    std::uint16_t count16;
    std::uint16_t countFloat;
};

template <class T>
struct Ref_11ec0b0
{
    T* p;
};

struct Writer_11ec0b0
{
    virtual void unk00();
    virtual void WriteFloat(float value);
    virtual void unk10();
    virtual void unk18();
    virtual void WriteCount(std::uint16_t count);
    virtual void unk28();
    virtual void WriteUInt16(std::uint16_t value);
};

void Function11ec0b0(const Source_11ec0b0* source, Writer_11ec0b0* writer);
