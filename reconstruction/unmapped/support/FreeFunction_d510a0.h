// Source exposure: mixed (the pinned image listing; merged Scaleform header thirdparty/scaleform/GASFnCall_d0c840.h; CommonLibSSE-NG GHashSetBase declarations).
// Code origin: original reconstruction from the pinned image listing; hash lookup and removal follow CommonLibSSE-NG GHashSetBase.h; script types come from GASFnCall_d0c840.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GMemoryHeap, g_globalHeap3275ae0, GASStringNode, ASConstString, GASEnvironment, GASValue, GASObjectInterface: from thirdparty/scaleform/GASFnCall_d0c840.h, labelled there
// FindIndexCore, RemoveAlt, IsEmpty, IsEndOfChain, Clear, entryCount, sizeMask, nextInChain, table: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members of GHashSetBase and its entries there
// StickyVarNode_d510a0, StickyVarPair_d510a0, StickyVarEntry_d510a0, StickyVarTableData_d510a0, StickyVarTable_d510a0, CharacterHandle_d510a0, CharacterBase_d510a0, CharacterView_d510a0, MovieRoot_d510a0, Functiond510a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "thirdparty/scaleform/GASFnCall_d0c840.h"

// One saved script variable waiting to be applied to a character by path.
struct StickyVarNode_d510a0
{
    ASConstString         name;       // 00
    GASValue              value;      // 08
    StickyVarNode_d510a0* next;       // 28
    bool                  permanent;  // 30
};
static_assert(offsetof(StickyVarNode_d510a0, value) == 0x08, "StickyVarNode_d510a0::value offset");
static_assert(offsetof(StickyVarNode_d510a0, next) == 0x28, "StickyVarNode_d510a0::next offset");
static_assert(offsetof(StickyVarNode_d510a0, permanent) == 0x30, "StickyVarNode_d510a0::permanent offset");

// Key-value pair stored in the sticky variable hash table.
struct StickyVarPair_d510a0
{
    ASConstString         key;    // 00
    StickyVarNode_d510a0* value;  // 08
};
static_assert(sizeof(StickyVarPair_d510a0) == 0x10, "StickyVarPair_d510a0 size");

// Uncached hash entry holding a chain link and a sticky-variable key-value pair.
struct StickyVarEntry_d510a0
{
    static constexpr std::int64_t kUnused = -2;
    static constexpr std::int64_t kEndOfChain = -1;

    StickyVarEntry_d510a0(const StickyVarEntry_d510a0& a_other) :
        nextInChain(a_other.nextInChain),
        pair(a_other.pair)
    {}

    bool IsEmpty() const { return nextInChain == kUnused; }
    bool IsEndOfChain() const { return nextInChain == kEndOfChain; }

    void Clear()
    {
        pair.key.~ASConstString();
        nextInChain = kUnused;
    }

    std::int64_t         nextInChain;  // 00
    StickyVarPair_d510a0 pair;         // 08
};
static_assert(sizeof(StickyVarEntry_d510a0) == 0x18, "StickyVarEntry_d510a0 size");

// Hash table header followed inline by sizeMask + 1 entries.
struct StickyVarTableData_d510a0
{
    std::uint64_t         entryCount;  // 00
    std::uint64_t         sizeMask;    // 08
    StickyVarEntry_d510a0 entries[1];  // 10
};
static_assert(offsetof(StickyVarTableData_d510a0, entries) == 0x10, "StickyVarTableData_d510a0::entries offset");

// Uncached string-keyed hash table of sticky variable lists.
class StickyVarTable_d510a0
{
public:
    void Set_d51b40(const ASConstString& a_key, StickyVarNode_d510a0* const& a_value);  // callee at 0xd51b40

    std::int64_t FindIndexCore(const ASConstString& a_key, std::size_t a_hashValue) const
    {
        std::int64_t                 index = static_cast<std::int64_t>(a_hashValue);
        const StickyVarEntry_d510a0* entry = &table->entries[index];
        if (entry->IsEmpty() || (entry->pair.key.node->hashAndFlags & table->sizeMask) != a_hashValue) {
            return -1;
        }
        for (;;) {
            if ((entry->pair.key.node->hashAndFlags & table->sizeMask) == a_hashValue &&
                entry->pair.key.node == a_key.node) {
                return index;
            }
            index = entry->nextInChain;
            if (index == StickyVarEntry_d510a0::kEndOfChain) {
                break;
            }
            entry = &table->entries[index];
        }
        return -1;
    }

    StickyVarPair_d510a0* FindPair(const ASConstString& a_key)
    {
        if (!table) {
            return nullptr;
        }
        const std::int64_t index = FindIndexCore(a_key, a_key.node->hashAndFlags & table->sizeMask);
        if (index >= 0) {
            return &table->entries[index].pair;
        }
        return nullptr;
    }

    void RemoveAlt(const ASConstString& a_key)
    {
        if (!table) {
            return;
        }
        std::int64_t           index = static_cast<std::int64_t>(a_key.node->hashAndFlags & table->sizeMask);
        StickyVarEntry_d510a0* entry = &table->entries[index];
        if (entry->IsEmpty() ||
            (entry->pair.key.node->hashAndFlags & table->sizeMask) != static_cast<std::size_t>(index)) {
            return;
        }
        const std::int64_t naturalIndex = index;
        std::int64_t       prevIndex = StickyVarEntry_d510a0::kEndOfChain;
        while ((entry->pair.key.node->hashAndFlags & table->sizeMask) != static_cast<std::size_t>(naturalIndex) ||
               entry->pair.key.node != a_key.node) {
            prevIndex = index;
            index = entry->nextInChain;
            if (index == StickyVarEntry_d510a0::kEndOfChain) {
                return;
            }
            entry = &table->entries[index];
        }
        if (naturalIndex == index) {
            if (!entry->IsEndOfChain()) {
                StickyVarEntry_d510a0* second = &table->entries[entry->nextInChain];
                entry->Clear();
                new (entry) StickyVarEntry_d510a0(*second);
                entry = second;
            }
        } else {
            table->entries[prevIndex].nextInChain = entry->nextInChain;
        }
        entry->Clear();
        --table->entryCount;
    }

    StickyVarTableData_d510a0* table;  // 00
};

// Character path handle storing the interned character path at +0x18.
struct CharacterHandle_d510a0
{
    std::uint8_t  unk00[0x18];  // 00
    ASConstString path;         // 18
};
static_assert(offsetof(CharacterHandle_d510a0, path) == 0x18, "CharacterHandle_d510a0::path offset");

// Base character layout declaring vtable slot 0x1C (GetASEnvironment) before GASObjectInterface at +0x98.
class CharacterBase_d510a0
{
public:
    virtual ~CharacterBase_d510a0();          // 00
    virtual void            Slot01();         // 01
    virtual void            Slot02();         // 02
    virtual void            Slot03();         // 03
    virtual void            Slot04();         // 04
    virtual void            Slot05();         // 05
    virtual void            Slot06();         // 06
    virtual void            Slot07();         // 07
    virtual void            Slot08();         // 08
    virtual void            Slot09();         // 09
    virtual void            Slot0A();         // 0A
    virtual void            Slot0B();         // 0B
    virtual void            Slot0C();         // 0C
    virtual void            Slot0D();         // 0D
    virtual void            Slot0E();         // 0E
    virtual void            Slot0F();         // 0F
    virtual void            Slot10();         // 10
    virtual void            Slot11();         // 11
    virtual void            Slot12();         // 12
    virtual void            Slot13();         // 13
    virtual void            Slot14();         // 14
    virtual void            Slot15();         // 15
    virtual void            Slot16();         // 16
    virtual void            Slot17();         // 17
    virtual void            Slot18();         // 18
    virtual void            Slot19();         // 19
    virtual void            Slot1A();         // 1A
    virtual void            Slot1B();         // 1B
    virtual GASEnvironment* GetASEnvironment();  // 1C (+0xE0)

    std::uint8_t unk08[0x90];  // 08
};
static_assert(sizeof(CharacterBase_d510a0) == 0x98, "CharacterBase_d510a0 size");

// Scriptable character view exposing its handle at +0xD0 and GASObjectInterface at +0x98.
class CharacterView_d510a0 : public CharacterBase_d510a0, public GASObjectInterface
{
public:
    CharacterHandle_d510a0* GetHandle() { return handle ? handle : GetCharacterHandle_d31c90(); }
    CharacterHandle_d510a0* GetCharacterHandle_d31c90();  // callee at 0xd31c90

    std::uint8_t            unkB0[0x20];  // B0
    CharacterHandle_d510a0* handle;       // D0
};
static_assert(offsetof(CharacterView_d510a0, handle) == 0xD0, "CharacterView_d510a0::handle offset");

// Partial view of GFxMovieRoot with the sticky variable table at +0x2508.
struct MovieRoot_d510a0
{
    std::uint8_t          unk00[0x2508];  // 00
    StickyVarTable_d510a0 stickyVars;     // 2508
};
static_assert(offsetof(MovieRoot_d510a0, stickyVars) == 0x2508, "MovieRoot_d510a0::stickyVars offset");

void Functiond510a0(MovieRoot_d510a0* a_root, CharacterView_d510a0* a_character);
