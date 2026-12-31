// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; merged units).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing, community declarations and the merged units ActorProcess_6eb1a0.h and ActorProcess_6eaf60.h (class views and names)
// ActorProcess, BGSEquipSlot, TESForm: EXE_RTTI
// BGSDefaultObjectManager, BGSDefaultObjectManager::GetLeftHandEquip, BGSDefaultObjectManager::GetRightHandEquip: CRASHLOGGER_PDB(59818@2026.10.24)
// RemoveElements: CRASHLOGGER_PDB(59818@2026.10.24); the name there is BSTArray::RemoveElements
// object, slot: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EquippedObject, equippedForms, equippedObjects: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the community header declares these names at these offsets in AIProcess, the community name of this class
// ActorProcess::RemoveEquippedObject6eb260, BGSEquipSlot::SharesSlot38f910, EquippedObjectStorage6eb260, EquippedObjectCount6eb260, EquippedObjectArray6eb260, kNotFound: GUESS(low)
// Find, RemoveAt, items, capacity, size, gap00, gapB8, data, to, from, count, itemSize, matches, start, found, index, remaining, moved, other, i: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm;

class BGSEquipSlot
{
public:
    // True when this slot is, or overlaps, the other slot.
    bool SharesSlot38f910(const BGSEquipSlot* other) const;  // callee at 0x38f910
};

class BGSDefaultObjectManager
{
public:
    static BGSEquipSlot* GetLeftHandEquip();   // callee at 0x38fa30
    static BGSEquipSlot* GetRightHandEquip();  // callee at 0x38fa40
};

struct EquippedObject
{
    TESForm* object;     // 00
    BGSEquipSlot* slot;  // 08
};
static_assert(0x10 == sizeof(EquippedObject), "an equipped object is a form and its slot");

struct EquippedObjectStorage6eb260
{
    EquippedObject* items;   // 00
    std::uint32_t capacity;  // 08
};

struct EquippedObjectCount6eb260
{
    // Moves items inside the buffer; the count itself is left to the caller.
    void RemoveElements(void* data, std::uint32_t to, std::uint32_t from, std::uint32_t count, std::uint32_t itemSize);  // callee at 0xce0980

    std::uint32_t size;   // 00
};

// An unordered array: a removed item is replaced from the end.
class EquippedObjectArray6eb260 : public EquippedObjectStorage6eb260, public EquippedObjectCount6eb260
{
public:
    static constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

    // Index of the first matching item at or after start, or kNotFound.
    template <class Predicate>
    std::uint32_t Find(const Predicate& matches, std::uint32_t start = 0) const
    {
        std::uint32_t found = kNotFound;
        const std::uint32_t count = size;
        for (std::uint32_t i = start; i < count && found == kNotFound; ++i) {
            if (matches(items[i])) {
                found = i;
            }
        }
        return found;
    }

    void RemoveAt(std::uint32_t index, std::uint32_t count = 1)
    {
        const std::uint32_t remaining = size - index - count;
        const std::uint32_t moved = remaining < count ? remaining : count;
        RemoveElements(items, index, size - moved, moved, sizeof(EquippedObject));
        size -= count;
    }
};
static_assert(0x18 == sizeof(EquippedObjectArray6eb260), "array of equipped objects");

class ActorProcess
{
public:
    // Forgets an equipped form in the given slot, or in every slot when none is given.
    void RemoveEquippedObject6eb260(TESForm* object, BGSEquipSlot* slot);

    std::uint8_t gap00[0xA0];
    // 0xA0
    EquippedObjectArray6eb260 equippedForms;
    std::uint8_t gapB8[0x38];
    // 0xF0, left hand then right hand
    TESForm* equippedObjects[0x2];
};
static_assert(0xA0 == offsetof(ActorProcess, equippedForms), "equipped forms at 0xA0");
static_assert(0xF0 == offsetof(ActorProcess, equippedObjects), "hand objects at 0xF0");
