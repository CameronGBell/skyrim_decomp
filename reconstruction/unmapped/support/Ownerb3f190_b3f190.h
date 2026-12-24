// Source exposure: mixed (the pinned image listing; names from the included bshavok/hkbNode.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Ownerb3f190, Ownerb3f190::FinishLoadedObject, Shapeb3f190Root, Shapeb3f190Mid, Shapeb3f190Third, kDefaultType, kLoadedType, userData, type, unk1C, unk2C, unk2D: GUESS(low) STANDIN; partial views, only what the code uses is declared
// hkReferencedObject, hkFinishLoadedObjectFlag, finishing: from bshavok/hkbNode.h, labelled there
// a_finishing, a_flag, a_object, flag: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkbNode.h"

// The outermost shape base of the chain: it clears the shape type of a loaded object.
class Shapeb3f190Root : public hkReferencedObject
{
public:
    // Used on an object that was loaded from a file: it clears the shape type of such an object.
    Shapeb3f190Root(hkFinishLoadedObjectFlag a_flag) :
        hkReferencedObject(a_flag)
    {
        if (a_flag.finishing) {
            type = 0;
        }
    }
    // Empty; gives the base its own table.
    ~Shapeb3f190Root() override {}

    std::uint64_t userData;  // 10
    std::uint32_t type;      // 18
    std::uint32_t unk1C[4];  // 1C
    std::uint8_t unk2C;      // 2C
    std::uint8_t unk2D;      // 2D
};

// The middle base of the chain: it sets the default shape type, which the third base replaces.
class Shapeb3f190Mid : public Shapeb3f190Root
{
public:
    // Used on an object that was loaded from a file: it sets the default shape type.
    Shapeb3f190Mid(hkFinishLoadedObjectFlag a_flag) :
        Shapeb3f190Root(a_flag)
    {
        type = kDefaultType;
    }
    // Empty; gives the base its own table.
    ~Shapeb3f190Mid() override {}

    static constexpr std::uint32_t kDefaultType = 0x1A;
};

// The third base of the chain: a loaded object gets a different shape type than the default.
class Shapeb3f190Third : public Shapeb3f190Mid
{
public:
    // Used on an object that was loaded from a file: a loaded object gets its own shape type.
    Shapeb3f190Third(hkFinishLoadedObjectFlag a_flag) :
        Shapeb3f190Mid(a_flag)
    {
        if (a_flag.finishing) {
            type = kLoadedType;
        }
    }
    // Empty; gives the base its own table.
    ~Shapeb3f190Third() override {}

    static constexpr std::uint32_t kLoadedType = 0xD;
};

class Ownerb3f190 : public Shapeb3f190Third
{
public:
    // Used on an object that was loaded from a file: it sets the flag byte of such an object.
    Ownerb3f190(hkFinishLoadedObjectFlag a_flag) :
        Shapeb3f190Third(a_flag)
    {
        if (a_flag.finishing) {
            unk2D = 1;
        }
    }
    // Empty; gives the class its own table.
    ~Ownerb3f190() override {}

    // Runs the loaded-object constructor on an object in place.
    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);
};
static_assert(offsetof(Ownerb3f190, type) == 0x18, "type offset");
static_assert(offsetof(Ownerb3f190, unk2D) == 0x2D, "unk2D offset");
