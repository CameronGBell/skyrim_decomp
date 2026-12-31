// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja1e5e0, Obja1e5e0::Functiona1e5e0, Firsta1e5e0, SourceParta1e5e0, methods, Owneda1e5e0, SourceSlota1e5e0, Functioncd4b00, source, slot, unk00, a_source, a_value, a_arg1, a_arg2, a_arg3: GUESS(low) STANDIN; the classes are not identified
// SourceSlota1e5e0 holds one pointer: the merged Unlockcd48e0 stores its argument there and FreeFunction_cd4b00 reads it back
#pragma once

#include <cstdint>

struct Firsta1e5e0
{
    std::uint8_t unk00[0x30];  // 00
};

// The part of an object that can be put in a slot.
struct SourceParta1e5e0
{
    void* methods;  // 00; the merged FreeFunction_cd4b00 calls through it
};

// An object whose source part is its second base, at 0x30.
struct Owneda1e5e0 : Firsta1e5e0, SourceParta1e5e0
{
};
static_assert(sizeof(Owneda1e5e0) == 0x38, "the source part is at 0x30");

// Holds a source while it is used.
class SourceSlota1e5e0
{
public:
    explicit SourceSlota1e5e0(SourceParta1e5e0* a_source);  // callee at 0xcd48e0, declared only
    void Functioncd4b00(float a_value);                     // callee at 0xcd4b00, declared only

    SourceParta1e5e0* source;  // 00
};

// A partial view of the class that owns the function.
class Obja1e5e0
{
public:
    void Functiona1e5e0(void* a_arg1, Owneda1e5e0* a_arg2, float a_arg3);  // compared: 0xa1e5e0
};
