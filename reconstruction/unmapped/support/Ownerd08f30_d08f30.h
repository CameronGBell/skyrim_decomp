// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerd08f30, Ownerd08f30::Functiond08f30, Ownerd08f30::Calleed09ef0, Noded08f30, Paged08f30, Resultd08f30, unk00, unk08, unk10, unk18, owner, refCount: GUESS(low) STANDIN; only what the code uses is declared and the shapes are guesses
// kPageMaskd08f30: GUESS(low)
// a_first, a_firstData, a_firstSize, a_out, a_owner, a_second, a_secondData, a_secondSize, BlockOwner, first, result, second: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

// Placeholder for the header at the start of the 2048-byte block that holds an entry; only its first pointer is declared.
struct Paged08f30
{
    void* owner;
};

// Size of the aligned block whose header holds the owner pointer (guess).
constexpr std::uintptr_t kPageMaskd08f30 = ~static_cast<std::uintptr_t>(0x7FF);

// Placeholder for an entry: a data pointer at the start and a 32-bit size at 0x18.
struct Noded08f30
{
    // Returns the owner pointer stored in the header of the block this entry lies in.
    void* BlockOwner()
    {
        return reinterpret_cast<Paged08f30*>(reinterpret_cast<std::uintptr_t>(this) & kPageMaskd08f30)->owner;
    }

    void* unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint32_t unk18;
};
static_assert(offsetof(Noded08f30, unk18) == 0x18, "unk18 offset");

// Placeholder for the object the callee returns; only its count is declared.
struct Resultd08f30
{
    std::uint64_t unk00;
    std::uint64_t unk08;
    std::int32_t refCount;
};
static_assert(offsetof(Resultd08f30, refCount) == 0x10, "refCount offset");

// Placeholder owner of the free function and the callee it calls.
class Ownerd08f30
{
public:
    // Asks the callee for a result built from the first entry's block owner and the data and sizes of both entries, stores it through the out pointer with its count raised by one, and returns the out pointer.
    static Resultd08f30** Functiond08f30(Noded08f30** a_first, Resultd08f30** a_out, Noded08f30** a_second);  // compared: 0xd08f30

    // Not reconstructed here; guess: builds a result from the owner, the first entry's data and size and the second entry's data and size.
    static Resultd08f30* Calleed09ef0(void* a_owner, void* a_firstData, std::uint32_t a_firstSize, void* a_secondData, std::uint64_t a_secondSize);
};