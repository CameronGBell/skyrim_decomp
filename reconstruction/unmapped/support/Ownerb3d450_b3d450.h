// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xb3d3f0 (unmapped/support/Ownerb3d3f0_b3d3f0): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Ownerb3d450, Ownerb3d450Base: GUESS(low) STANDIN; owner unknown, only what the code uses is declared
// Ownerb3d450Base::Unk_00, Ownerb3d450::Unk_00: GUESS(low); placeholder slot that gives each class a table
// Ownerb3d450Base::unk08, unk10, kind, Ownerb3d450::Functionb3d450: GUESS(low); kind is the word at offset 18
// a_flag, a_memory: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// Base part: clears the kind word when asked to.
class Ownerb3d450Base
{
public:
    // When the flag is not zero, clears the kind word.
    Ownerb3d450Base(std::int32_t a_flag)
    {
        if (a_flag) {
            kind = 0;
        }
    }

    virtual void Unk_00();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::int32_t  kind;   // 18
};

class Ownerb3d450 : public Ownerb3d450Base
{
public:
    // Builds the base part, then sets the kind word.
    Ownerb3d450(std::int32_t a_flag);

    virtual void Unk_00();

    // compared: 0xb3d450; builds an object in the given memory
    static void Functionb3d450(void* a_memory, std::int32_t a_flag);
};
