// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// InventoryChanges, InventoryEntryData: CRASHLOGGER_PDB(59818@2026.10.24)
// InvEntryList, InvOwner, helper methods, offsets: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct InventoryEntryData {
    std::uint8_t unk00[0x18];

    void ClearExtraLists();
    ~InventoryEntryData();
};
static_assert(sizeof(InventoryEntryData) == 0x18, "");

struct InvEntryList {
    InventoryEntryData* item;
    InvEntryList* next;

    void ClearTail(std::uint32_t a_a, std::uint32_t a_b);

    // noexcept: the target's exception data has a terminate state covering this call.
    static void ClearClearedNode(InvEntryList* a_node) noexcept
    {
        a_node->ClearTail(0, 0);
    }

    void Clear()
    {
        InvEntryList* nextNode = next;
        while (nextNode) {
            InvEntryList* after = nextNode->next;
            nextNode->next = nullptr;
            InvEntryList* doomed = next;
            if (doomed) {
                ClearClearedNode(doomed);
                ::operator delete(doomed, sizeof(InvEntryList));
            }
            next = after;
            nextNode = after;
        }
        item = nullptr;
    }

    ~InvEntryList()
    {
        InvEntryList* nextNode = next;
        while (nextNode) {
            InvEntryList* after = nextNode->next;
            nextNode->next = nullptr;
            delete next;
            next = after;
            nextNode = after;
        }
        item = nullptr;
    }
};
static_assert(sizeof(InvEntryList) == 0x10, "");

struct InvOwner {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void MarkChanged(std::uint32_t a_flags);
};

struct InventoryChanges {
    InvEntryList* entryList00;
    InvOwner* owner08;

    ~InventoryChanges();
};
static_assert(offsetof(InventoryChanges, entryList00) == 0x00, "");
static_assert(offsetof(InventoryChanges, owner08) == 0x08, "");
