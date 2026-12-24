// Source exposure: mixed (the pinned image listing; names from bsmain/Main_65c560.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Owner65f910, Owner65f910::Function65f910, Owner65f910::data, Owner65f910::unk08, Owner65f910::size, Element65f910, Element65f910::object: GUESS(low) STANDIN; placeholder names, only what the code uses is declared
// NiRefObject, NiRefObject::DecRefCount: from reconstruction/bsmain/Main_65c560.h, labelled there
// count, item, remaining: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsmain/Main_65c560.h"

// One counted reference to a shared object; gives the count back when it is destroyed.
struct Element65f910
{
    // Gives back the held reference, if there is one.
    ~Element65f910()
    {
        if (object) {
            object->DecRefCount();
        }
    }

    NiRefObject* object;  // 00
};

// Placeholder owner: an array of counted references (data pointer, guess: capacity word, element count).
class Owner65f910
{
public:
    // Releases every held reference in order and sets the element count to 0; does nothing when there is no storage.
    void Function65f910();  // compared: 0x65f910

    Element65f910* data;     // 00
    std::uint64_t unk08;     // 08 (guess: capacity)
    std::uint32_t size;      // 10
};
