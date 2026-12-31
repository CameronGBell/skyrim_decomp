// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts; the executable's run-time type information; community declarations; the Fallout 4 sibling, named by the origin check only; the included shared header, labelled there).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none known. The origin check reports BSTArray::operator[] as similar to momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140088e30.cpp:96 and src/f4global/f4g_140317520.cpp:55, and BSTArray::Find as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140020000_6_o2.cpp:479 (CC0-1.0); those files were not opened while drafting; nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140088e30.cpp:96 resembles BSTArray::operator[] (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140317520.cpp:55 resembles BSTArray::operator[] (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140020000_6_o2.cpp:479 resembles BSTArray::Find (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// BGSPerk, BGSPerkEntry, TESFullName, TESDescription, TESIcon, BSTArrayAllocatorFunctor, BSTArrayHeapAllocator, IAllocatorFunctor: EXE_RTTI
// BGSPerk::data, BGSPerk::perkConditions, BGSPerk::perkEntries, BGSPerk::nextPerk, PerkData, BGSPerkEntry::header, BGSPerkEntry::SetParent, BGSPerkEntry::CheckConditionFilters, BGSPerkEntry::GetFunction, BGSPerkEntry::GetFunctionData, BGSPerkEntry::GetType, BGSPerkEntry::ClearData, BGSPerkEntry::InitItem, BGSPerkEntry::Load, BGSPerkEntry::GetID, BGSPerkEntry::ApplyPerkEntry, BGSPerkEntry::RemovePerkEntry: CRASHLOGGER_PDB(59818@2026.10.24)
// TESFullName::fullName, TESIcon::textureName, TESCondition, TESCondition::head, BSTArray, BSTArrayBase, BSTArrayBase::size, BSTArrayHeapAllocator::data, BSTArrayHeapAllocator::capacity, BGSPerkEntry::Header, BGSPerkEntry::Header::rank, BGSPerkEntry::Header::priority, a_actor, a_entry, a_parent, a_args, a_file: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function397260, Function397550, InsertSlotce0ab0, Elements, Find, GetInsertIndex, InsertAt, Allocate, Reallocate, Deallocate, kInvalidIndex, owner, a_item, a_index, a_compare, a_functor, a_data, a_capacity, a_elementSize, a_count, a_minimum, a_front, a_shift, a_back, a_owner, a_filter, unk*: GUESS(low)
// TESForm, BaseFormComponent: from skyrim_shared/forms/TESForm_2e1810.h, labelled there
// 0x397260 BGSPerk::Function397260
#pragma once

#include <cstddef>
#include <cstdint>

#include "../forms/TESForm_2e1810.h"

class Actor;
class BGSPerk;
class TESCondition;
struct TESConditionItem;

// What grows an array's storage when an insert needs room.
class IAllocatorFunctor
{
public:
    virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_elementSize) = 0;  // 00
    virtual bool Reallocate(std::uint32_t a_minimum, std::uint32_t a_front, std::uint32_t a_shift, std::uint32_t a_back, std::uint32_t a_elementSize) = 0;  // 01
    virtual void Deallocate() = 0;  // 02
    virtual ~IAllocatorFunctor() {}  // 03
};

class BSTArrayHeapAllocator
{
public:
    // Where the elements are kept.
    void* Elements() const
    {
        return data;
    }

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

template <class Allocator>
class BSTArrayAllocatorFunctor : public IAllocatorFunctor
{
public:
    explicit BSTArrayAllocatorFunctor(Allocator* a_owner) : owner(a_owner) {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_elementSize) override;
    bool Reallocate(std::uint32_t a_minimum, std::uint32_t a_front, std::uint32_t a_shift, std::uint32_t a_back, std::uint32_t a_elementSize) override;
    void Deallocate() override;

    Allocator* owner;  // 08
};

class BSTArrayBase
{
public:
    // Opens a slot at the index, growing the storage through the functor when it is full; false when it cannot.
    bool InsertSlotce0ab0(IAllocatorFunctor& a_functor, void* a_data, std::uint32_t a_capacity, std::uint32_t a_index, std::uint32_t a_elementSize);  // callee at 0xce0ab0

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(BSTArrayBase) == 0x8, "BSTArrayBase size");

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    static constexpr std::uint32_t kInvalidIndex = 0xFFFFFFFF;

    T&       operator[](std::uint32_t a_index) { return static_cast<T*>(Elements())[a_index]; }
    const T& operator[](std::uint32_t a_index) const { return static_cast<const T*>(Elements())[a_index]; }

    // The index of the item, or kInvalidIndex.
    std::uint32_t Find(const T& a_item) const
    {
        std::uint32_t found = kInvalidIndex;
        const std::uint32_t count = size;
        for (std::uint32_t i = 0; i < count && found == kInvalidIndex; ++i) {
            found = (*this)[i] != a_item ? kInvalidIndex : i;
        }
        return found;
    }

    // Where the item goes in the array, which the comparison keeps sorted: the index of an equal
    // element, else the index of the first greater one.
    template <class Compare>
    std::uint32_t GetInsertIndex(const T& a_item, Compare a_compare) const
    {
        std::uint32_t found = kInvalidIndex;
        if (size == 0) {
            found = 0;
        } else {
            std::uint32_t low = 0;
            std::int32_t  high = size - 1;
            while (static_cast<std::int32_t>(low) <= high && found == kInvalidIndex) {
                const std::uint32_t middle = (static_cast<std::int32_t>(high - low) >> 1) + low;
                const std::int32_t order = a_compare(a_item, (*this)[middle]);
                if (order > 0) {
                    low = middle + 1;
                } else if (order < 0) {
                    high = middle - 1;
                } else {
                    found = middle;
                }
            }
            if (found == kInvalidIndex) {
                found = low;
            }
        }
        return found;
    }

    // Puts the item in at the index; false when the array cannot grow.
    bool InsertAt(std::uint32_t a_index, const T& a_item)
    {
        bool opened;
        {
            BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> functor(this);
            opened = InsertSlotce0ab0(functor, data, capacity, a_index, sizeof(T));
        }
        if (opened) {
            (*this)[a_index] = a_item;
        }
        return opened;
    }
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

class TESFullName : public BaseFormComponent
{
public:
    const char* fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

class TESDescription : public BaseFormComponent
{
public:
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};
static_assert(sizeof(TESDescription) == 0x10, "TESDescription size");

class TESIcon : public BaseFormComponent
{
public:
    const char* textureName;  // 08
};
static_assert(sizeof(TESIcon) == 0x10, "TESIcon size");

class TESCondition
{
public:
    TESConditionItem* head;  // 00
};

struct PerkData
{
    std::uint8_t unk00[0x5];  // 00
};

// One effect of a perk.
class BGSPerkEntry
{
public:
    struct Header
    {
        std::uint8_t rank;      // 00
        std::uint8_t priority;  // 01
        std::uint16_t unk02;    // 02
        std::uint32_t unk04;    // 04
    };

    virtual bool CheckConditionFilters(std::uint32_t a_filter, void* a_args);  // 00
    virtual void GetFunction();  // 01
    virtual void* GetFunctionData();  // 02
    virtual ~BGSPerkEntry();  // 03
    virtual std::uint32_t GetType() const = 0;  // 04
    virtual void ClearData();  // 05
    virtual void InitItem(BGSPerk* a_parent);  // 06
    virtual bool Load(TESFile* a_file);  // 07
    virtual void SetParent(BGSPerk* a_parent);  // 08
    virtual std::uint16_t GetID() const;  // 09
    virtual void ApplyPerkEntry(Actor* a_actor) = 0;  // 0A
    virtual void RemovePerkEntry(Actor* a_actor) = 0;  // 0B

    Header header;  // 08
};
static_assert(sizeof(BGSPerkEntry) == 0x10, "BGSPerkEntry size");

// The order in which a perk keeps its entries: below zero when the first goes before the second.
std::int32_t Function397550(BGSPerkEntry* a_entry, BGSPerkEntry* a_other);  // callee at 0x397550

class BGSPerk : public TESForm, public TESFullName, public TESDescription, public TESIcon
{
public:
    // Adds an entry to the perk, in the entries' order; false when the entry is missing or already there. compared: 0x397260
    bool Function397260(BGSPerkEntry* a_entry);

    PerkData                data;            // 50
    std::uint8_t            unk55[0x3];      // 55
    TESCondition            perkConditions;  // 58
    BSTArray<BGSPerkEntry*> perkEntries;     // 60
    BGSPerk*                nextPerk;        // 78
};
static_assert(offsetof(BGSPerk, perkEntries) == 0x60, "BGSPerk::perkEntries offset");
static_assert(sizeof(BGSPerk) == 0x80, "BGSPerk size");
