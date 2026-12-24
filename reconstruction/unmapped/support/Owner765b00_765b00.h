// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner765b00, Holder765b00, Counted765b00, Ref765b00 and their members, kDefaultIndex765b00: GUESS(low) STANDIN; only what the function uses is declared
// a_arg, a_index, a_out, a_ref, Callee765930, Fetch, Query, Ref765b00, Unk_00, Unk_01, object, ref, refCount, storedIndex, unk00, unk0C, unk10, unk38, unkB0: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>
#include <intrin.h>

// guess: a counted object whose last release deletes it; only the count and the word at 0xb0 are used.
class Counted765b00
{
public:
    virtual ~Counted765b00();  // 00; out of line, not reconstructed here

    std::int32_t refCount;     // 08
    std::uint32_t unk0C;       // 0C
    std::uint64_t unk10[20];   // 10
    std::uint32_t unkB0;       // B0
};

// guess: a pointer that drops one count of the object it holds when it goes away.
struct Ref765b00
{
    // Drops one count of the held object, if there is one, and deletes the object when none is left.
    ~Ref765b00()
    {
        Counted765b00* object = unk00;
        // volatile: the interlocked intrinsics take a volatile long pointer
        if (object && _InterlockedDecrement(reinterpret_cast<volatile long*>(&object->refCount)) == 0) {
            delete object;
        }
    }

    Counted765b00* unk00;  // 00
};

// guess: the member of the owner at 0x38; only the slot the function calls is declared.
class Holder765b00
{
public:
    virtual void Unk_00();                // 00
    virtual void Unk_01();                // 01
    virtual void Fetch(Ref765b00* a_out);  // 02
};

// Sentinel index that asks for the index kept by the fetched object.
constexpr std::int32_t kDefaultIndex765b00 = -1;

class Owner765b00
{
public:
    // guess: fetches a counted object from the member at 0x38, uses its stored index when a_index is the
    // default sentinel (0 when nothing was fetched), and returns what the callee answers for that index
    // and a_arg. The fetched object is released afterwards.
    bool Query(void* a_arg, std::int32_t a_index);  // compared: 0x765b00

    // Not reconstructed here; guess: answers a query about the fetched object.
    static bool Callee765930(Ref765b00* a_ref, std::int32_t a_index, void* a_arg);  // 0x765930

    std::uint64_t unk00[7];  // 00
    Holder765b00 unk38;      // 38
};
static_assert(sizeof(Counted765b00) == 0xb8, "Counted765b00 size");
