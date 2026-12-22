// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Ownerb3d4b0, Ownerb3d4b0Base, Ownerb3d4b0Mid, Ownerb3d4b0Part: GUESS(low) STANDIN; owner unknown, only what the code uses is declared
// Ownerb3d4b0Base::Unk_00, Ownerb3d4b0Part::Unk_00, Ownerb3d4b0::Unk_00: GUESS(low); placeholder slot that gives each class a table
// Ownerb3d4b0Base::unk08, unk10, kind, Ownerb3d4b0Mid::unk20, Ownerb3d4b0::Functionb3d4b0: GUESS(low); kind is the word at offset 18
// a_flag, a_memory, part: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// Base part: clears the kind word when asked to.
class Ownerb3d4b0Base
{
public:
    // When the flag is not zero, clears the kind word.
    Ownerb3d4b0Base(std::int32_t a_flag)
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
class Ownerb3d4b0Part
{
public:
    // Empty: the part has nothing of its own to set.
    Ownerb3d4b0Part() {}

    virtual void Unk_00();
};

// Base part followed by one more word before the secondary part.
class Ownerb3d4b0Mid : public Ownerb3d4b0Base
{
public:
    // Builds the base part.
    Ownerb3d4b0Mid(std::int32_t a_flag) :
        Ownerb3d4b0Base(a_flag)
    {
    }

    std::uint64_t   unk20;  // 20
    Ownerb3d4b0Part part;   // 28
};

class Ownerb3d4b0 : public Ownerb3d4b0Mid
{
public:
    // Builds the base parts, then sets the kind word.
    Ownerb3d4b0(std::int32_t a_flag);

    virtual void Unk_00();

    // compared: 0xb3d4b0; builds an object in the given memory
    static void Functionb3d4b0(void* a_memory, std::int32_t a_flag);
};
