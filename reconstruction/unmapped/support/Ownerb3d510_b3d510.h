// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xb3d4b0 (unmapped/support/Ownerb3d4b0_b3d4b0): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Ownerb3d510, Ownerb3d510Base, Ownerb3d510Mid, Ownerb3d510Part: GUESS(low) STANDIN; owner unknown, only what the code uses is declared
// Ownerb3d510Base::Unk_00, Ownerb3d510Part::Unk_00, Ownerb3d510::Unk_00: GUESS(low); placeholder slot that gives each class a table
// Ownerb3d510Base::unk08, unk10, kind, Ownerb3d510Mid::unk20, Ownerb3d510::Functionb3d510: GUESS(low); kind is the word at offset 18
// a_flag, a_memory, part: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// Base part: clears the kind word when asked to.
class Ownerb3d510Base
{
public:
    // When the flag is not zero, clears the kind word.
    Ownerb3d510Base(std::int32_t a_flag)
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

// Small polymorphic member object; nothing else of it is known.
class Ownerb3d510Part
{
public:
    // Empty: the part has nothing of its own to set.
    Ownerb3d510Part() {}

    virtual void Unk_00();
};

// Base part followed by one more word before the secondary part.
class Ownerb3d510Mid : public Ownerb3d510Base
{
public:
    // Builds the base part.
    Ownerb3d510Mid(std::int32_t a_flag) :
        Ownerb3d510Base(a_flag)
    {
    }

    std::uint64_t   unk20;  // 20
    Ownerb3d510Part part;   // 28
};

class Ownerb3d510 : public Ownerb3d510Mid
{
public:
    // Builds the base parts, then sets the kind word.
    Ownerb3d510(std::int32_t a_flag);

    virtual void Unk_00();

    // compared: 0xb3d510; builds an object in the given memory
    static void Functionb3d510(void* a_memory, std::int32_t a_flag);
};
