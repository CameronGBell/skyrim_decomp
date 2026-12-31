// Source exposure: mixed (the pinned image listing; declarations of bscore/BSScrapArray.h, labelled there; this project's reconstruction of 0x2db8a0).
// SPDX-License-Identifier: CC0-1.0
// Code origin: written from the pinned image listing; the table walk is adapted from this project's reconstruction of 0x2db8a0.
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Adapted bodies: Walker::Walker and Walker::operator++, from Cell2db8a0Iterator of this project's reconstruction of 0x2db8a0 (CC0-1.0).
// BSScrapArray, BSTSmartPointer, BSIntrusiveRefCounted, Add: from bscore/BSScrapArray.h, labelled there
// Owner11f6ed0, Function11f6ed0, ObjectBase, Object, unk08, unk2C, flag88, flag89, Slot, key, value, next, Set, unk00, capacity, slots, Walker, current, limit, Visit, output, a_value, a_set, a_atEnd, a_visit, found, slot, it, end: GUESS(low); names chosen here
#pragma once

#include <cstdint>

#include "bscore/BSScrapArray.h"

// Walks a table of counted objects and collects the flagged ones.
class Owner11f6ed0
{
public:
    struct ObjectBase
    {
        virtual ~ObjectBase();  // declared only; this unit does not reconstruct it

        std::uint8_t unk08[0x20];  // 08
    };

    // A counted object with two flags.
    struct Object : ObjectBase, BSIntrusiveRefCounted
    {
        std::uint8_t unk2C[0x5C];  // 2C
        std::uint8_t flag88;       // 88
        std::uint8_t flag89;       // 89
    };

    // One entry of the table.
    struct Slot
    {
        std::uint64_t           key;    // 00
        BSTSmartPointer<Object> value;  // 08
        Slot*                   next;   // 10; null in an unused entry
    };

    // The hash table that holds the entries.
    struct Set
    {
        std::uint32_t unk00;        // 00
        std::uint32_t capacity;     // 04
        std::uint8_t  unk08[0x18];  // 08
        Slot*         slots;        // 20
    };

    // Walks the used entries of the table.
    struct Walker
    {
        // Stands at the first used entry, or behind the last entry.
        Walker(const Set& a_set, bool a_atEnd) : current(nullptr), limit(nullptr)
        {
            if (a_set.slots) {
                limit = a_set.slots + a_set.capacity;
                bool  found = false;
                Slot* slot = a_atEnd ? limit : a_set.slots;
                if (!a_atEnd) {
                    while (!found && slot < limit) {
                        if (slot->next) {
                            found = true;
                        } else {
                            ++slot;
                        }
                    }
                }
                current = slot;
            }
        }

        // Moves to the next used entry.
        void operator++()
        {
            do {
                ++current;
            } while (current < limit && !current->next);
        }

        Slot* current;  // 00
        Slot* limit;    // 08
    };

    // Stores a reference to every flagged object in an array.
    struct Visit
    {
        // Appends the reference when one of the two flags of the object is set.
        void operator()(BSTSmartPointer<Object> a_value) const
        {
            if (a_value->flag88 || a_value->flag89) {
                output->Add(a_value);
            }
        }

        BSScrapArray<BSTSmartPointer<Object>>* output;  // 00
    };

    // Visits every entry of the set with the given collector. The answer is always 1; nothing here can fail.
    static std::uint32_t Function11f6ed0(Set& a_set, Visit& a_visit);  // compared: 0x11f6ed0
};
