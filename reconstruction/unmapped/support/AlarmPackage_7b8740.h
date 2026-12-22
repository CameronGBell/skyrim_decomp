// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image; sibling source).
// Code origin: original reconstruction from the pinned image listing; AlarmNode::RemoveAll follows the BSSimpleList::RemoveAll pattern cited below.
// Adapted bodies: AlarmNode::RemoveAll, shaped like BSSimpleList<T>::RemoveAll in the sibling sources cited below (CC0-1.0); the callback branch has the same shape as the repository unit bscore/BSSimpleList_14c550.h.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:62
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:5561
// SPDX-License-Identifier: CC0-1.0
// AlarmPackage, TESPackage: CRASHLOGGER_PDB(59818@2026.10.24)
// RemoveAll: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// AlarmNode, DestroyFn, item, next, unk08, unkF0, crimes: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESPackage
{
public:
    virtual ~TESPackage();

    std::uint8_t unk08[0xD8];  // 08
};
static_assert(sizeof(TESPackage) == 0xE0, "TESPackage size");

struct AlarmNode
{
    using DestroyFn = void (*)(AlarmNode*, void*);

    ~AlarmNode();

    inline void RemoveAll(DestroyFn a_delete, void* a_data)
    {
        while (next != nullptr) {
            AlarmNode* const after = next->next;
            next->next = nullptr;
            if (a_delete != nullptr) {
                a_delete(next, a_data);
            } else {
                delete next;
            }
            next = after;
        }
        item = nullptr;
    }

    void* item;       // 00
    AlarmNode* next;  // 08
};
static_assert(sizeof(AlarmNode) == 0x10, "AlarmNode size");

class AlarmPackage : public TESPackage
{
public:
    ~AlarmPackage() override;  // compared: 0x7b8740 (deleting destructor)

    AlarmNode crimes;         // E0
    std::uint8_t unkF0[0x8];  // F0
};
static_assert(offsetof(AlarmPackage, crimes) == 0xE0, "AlarmPackage::crimes offset");
static_assert(sizeof(AlarmPackage) == 0xF8, "AlarmPackage size");
