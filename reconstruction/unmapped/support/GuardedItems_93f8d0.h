// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GuardedItems, GuardedItem, FormGuard93f8d0, Destroy, QBuffer, a_count, a_index, capacity, form, heap, item, local, object, temporary, unk08, unk18: GUESS(low)
// FormGuard_36d550, TESForm, Manager_36d550, g_manager219e588: from FormGuard_36d550.h, labelled there
// NiPointer, NiRefObject: from NiPointer.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiPointer.h"
#include "FormGuard_36d550.h"

// Like FormGuard_36d550, with the destructor inlined.
struct FormGuard93f8d0
{
    ~FormGuard93f8d0()
    {
        TESForm* const temporary = form;
        if (temporary && temporary->IsTemporaryFormID() && temporary->formType == FormGuard_36d550::kFormType) {
            g_manager219e588->Discard63f650(temporary);
        }
    }

    TESForm* form;  // 00
};

struct GuardedItem
{
    FormGuard93f8d0        form;    // 00
    std::uint64_t          unk08;   // 08
    NiPointer<NiRefObject> object;  // 10
    std::uint64_t          unk18;   // 18
};
static_assert(sizeof(GuardedItem) == 0x20, "GuardedItem size");

// An array that keeps a few items in itself and more on the heap.
class GuardedItems
{
public:
    GuardedItem* QBuffer() { return local ? reinterpret_cast<GuardedItem*>(&heap) : heap; }

    // Destroys a number of items, from an index on.
    void Destroy(std::uint32_t a_index, std::uint32_t a_count);  // compared: 0x93f8d0

    std::uint32_t capacity : 31;  // 00
    std::uint32_t local : 1;      // 00
    GuardedItem*  heap;           // 08, the first item itself if local is set
};
static_assert(offsetof(GuardedItems, heap) == 0x08, "GuardedItems::heap offset");
