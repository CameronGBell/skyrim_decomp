// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Ownerb3d3f0, Ownerb3d3f0Base: GUESS(low) STANDIN; owner unknown, only what the code uses is declared
// Ownerb3d3f0Base::Unk_00, Ownerb3d3f0::Unk_00: GUESS(low); placeholder slot that gives each class a table
// Ownerb3d3f0Base::unk08, unk10, kind, Ownerb3d3f0::Functionb3d3f0: GUESS(low); kind is the word at offset 18
// a_flag, a_memory: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// Base part: clears the kind word when asked to.
class Ownerb3d3f0Base
{
public:
    // When the flag is not zero, clears the kind word.
    Ownerb3d3f0Base(std::int32_t a_flag)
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

class Ownerb3d3f0 : public Ownerb3d3f0Base
{
public:
    // Builds the base part, then sets the kind word.
    Ownerb3d3f0(std::int32_t a_flag);

    virtual void Unk_00();

    // compared: 0xb3d3f0; builds an object in the given memory
    static void Functionb3d3f0(void* a_memory, std::int32_t a_flag);
};
