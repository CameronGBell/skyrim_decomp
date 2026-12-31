// Source exposure: mixed (the pinned image listing; declarations of the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BindPolicy14897b0, BindInterface14897b0, BoundTable14897b0, BoundEntry14897b0, UnbindEntry14897b0, Function14897b0, Slot01, Slot02, Slot03, Slot04, RemoveAllBoundObjects, ClearEach, Clear, kBindContext14897b0: GUESS(low) STANDIN
// key, value, next, unk00, unk18, unk20, size, freeCount, lastFree, sentinel, entries, vm, bindInterface, lock, table, emptyHandle, a_visit, a_key, a_value, a_handle: GUESS(low)
// MemContext_1488420, BSSpinLock, BSSpinLockGuard, InnerObj_1488420, SubObj_1488420, Host_1488420: declared and labelled in the included headers
// Adapted bodies: the form of BoundTable14897b0::ClearEach follows ScatterTable62c000::ClearEachImpl in unmapped/support/ScatterTable62c000.h (this project, CC0-1.0).
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_1488420.h"
#include "bscore/BSSpinLockGuard_199fa0.h"

// The memory context that the binding code selects.
constexpr std::uint32_t kBindContext14897b0 = 0x18;

// Removes script objects from handles. Only the slot used here is named.
class BindInterface14897b0
{
public:
    virtual ~BindInterface14897b0();                        // 00
    virtual void Slot01() = 0;                              // 01
    virtual void Slot02() = 0;                              // 02
    virtual void Slot03() = 0;                              // 03
    virtual void Slot04() = 0;                              // 04
    virtual void RemoveAllBoundObjects(void* a_handle) = 0;  // 05
};

struct BoundEntry14897b0
{
    // Shows the pair to the visitor, then marks the entry as unused and destroys the value.
    template <class Visitor>
    void Clear(Visitor& a_visit)
    {
        a_visit(&key, &value);
        next = nullptr;
        value.~Host_1488420();
    }

    void*              key;    // 00, a handle
    Host_1488420       value;  // 08
    BoundEntry14897b0* next;   // 18; null while the entry is unused
};
static_assert(sizeof(BoundEntry14897b0) == 0x20, "BoundEntry14897b0 size");

// The table of the bound objects.
struct BoundTable14897b0
{
    // Visits and empties each entry in use and keeps the storage.
    template <class Visitor>
    void ClearEach(Visitor& a_visit)
    {
        BoundEntry14897b0* entry = entries;
        if (entry) {
            std::uint32_t left = size;
            while (left--) {
                if (entry->next) {
                    entry->Clear(a_visit);
                }
                ++entry;
            }
        } else {
            size = 0;
        }
        freeCount = size;
        lastFree = size;
    }

    std::uint32_t      unk00;      // 00
    std::uint32_t      size;       // 04
    std::uint32_t      freeCount;  // 08
    std::uint32_t      lastFree;   // 0C
    BoundEntry14897b0* sentinel;   // 10
    std::uint64_t      unk18;      // 18
    BoundEntry14897b0* entries;    // 20
};
static_assert(offsetof(BoundTable14897b0, entries) == 0x20, "BoundTable14897b0::entries offset");

// Binds script objects to handles. The merged Obj_1488420 is another view of it.
class BindPolicy14897b0
{
public:
    virtual ~BindPolicy14897b0();  // 00
    virtual void Slot01();         // 01
    virtual void Slot02();         // 02
    virtual void Slot03();         // 03
    virtual void Slot04();         // 04

    // Removes every binding.
    void Function14897b0();  // compared: 0x14897b0; the slot is not established

    InnerObj_1488420*     vm;             // 08
    BindInterface14897b0* bindInterface;  // 10
    BSSpinLock      lock;           // 18
    std::uint64_t         unk20;          // 20
    BoundTable14897b0     table;          // 28
};
static_assert(offsetof(BindPolicy14897b0, lock) == 0x18, "BindPolicy14897b0::lock offset");
static_assert(offsetof(BindPolicy14897b0, table) == 0x28, "BindPolicy14897b0::table offset");
