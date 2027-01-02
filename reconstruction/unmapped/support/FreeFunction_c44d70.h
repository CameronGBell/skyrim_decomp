// Source exposure: mixed (the pinned image listing; through the included headers: community declarations, CrashLogger PDB names, sibling names and bodies).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functionc44d70, TypedObjectc44d70, Nodec44d70, Itemc44d70, Entityc44d70, Arg2c44d70, Arg3c44d70, Arg4c44d70, Entryc44d70, GetClassType, GetClassbafcf0, AddItem, SetRef58, items, ref58, entities, unk00, unk08, unk0A, unk10, unk14, unk30, unk40, unk50, unk58, unk5C, a_arg1, a_arg2, a_arg3, a_arg4, a_out, a_item, a_object, a_unk00, a_unk08, a_unk10, a_unk14, a_rhs, context, count, i, entity, node, result, shouldAdd, j, item, created: GUESS(low) STANDIN
// BSTArray, BSTArrayBase, BSScrapArrayAllocator, BSTArrayAllocatorFunctor, hkReferencedObject, hkArray: from included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_ce0a20.h"
#include "bshavok/hkReferencedObject_af3a50.h"

class TypedObjectc44d70 : public hkReferencedObject
{
public:
    virtual const void* GetClassType() const;  // 01
};

class Nodec44d70 : public TypedObjectc44d70
{
public:
    std::uint8_t        unk10[0x40];  // 10
    hkReferencedObject* unk50;        // 50
    std::uint32_t       unk58;        // 58
    std::uint32_t       unk5C;        // 5C
};
static_assert(offsetof(Nodec44d70, unk50) == 0x50, "unk50 offset");
static_assert(offsetof(Nodec44d70, unk58) == 0x58, "unk58 offset");
static_assert(offsetof(Nodec44d70, unk5C) == 0x5C, "unk5C offset");

class Itemc44d70 : public hkReferencedObject
{
public:
    // Initializes an item with the two values copied from the matched node.
    Itemc44d70(std::uint32_t a_unk10, std::uint32_t a_unk14) :
        unk10(a_unk10),
        unk14(a_unk14)
    {}

    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
};
static_assert(sizeof(Itemc44d70) == 0x18, "Itemc44d70 size");

class Entityc44d70
{
public:
    void AddItem(hkReferencedObject* a_item);       // callee at 0xaf3bd0
    void SetRef58(hkReferencedObject* a_object);    // callee at 0xaf3b90

    std::uint8_t                 unk00[0x30];  // 00
    hkArray<TypedObjectc44d70*>  items;        // 30
    std::uint8_t                 unk40[0x18];  // 40
    Nodec44d70*                  ref58;        // 58
};
static_assert(offsetof(Entityc44d70, items) == 0x30, "items offset");
static_assert(offsetof(Entityc44d70, ref58) == 0x58, "ref58 offset");

struct Arg2c44d70
{
    void* unk00;  // 00
    void* unk08;  // 08
};

struct Arg3c44d70
{
    std::uint8_t           unk00[0x90];  // 00
    hkArray<Entityc44d70*> entities;     // 90
};
static_assert(offsetof(Arg3c44d70, entities) == 0x90, "entities offset");

struct Arg4c44d70
{
    std::uint8_t  unk00[0x0A];  // 00
    std::uint16_t unk0A;        // 0A
};
static_assert(offsetof(Arg4c44d70, unk0A) == 0x0A, "unk0A offset");

struct Entryc44d70
{
    // Constructs an output entry from the referenced object, context pointer, and tag.
    Entryc44d70(hkReferencedObject* a_unk00, void* a_unk08, std::uint16_t a_unk10) :
        unk00(a_unk00),
        unk08(a_unk08),
        unk10(a_unk10)
    {}

    // Copies the three fields of an output entry.
    Entryc44d70(const Entryc44d70& a_rhs) :
        unk00(a_rhs.unk00),
        unk08(a_rhs.unk08),
        unk10(a_rhs.unk10)
    {}

    hkReferencedObject* unk00;  // 00
    void*               unk08;  // 08
    std::uint16_t       unk10;  // 10
};
static_assert(sizeof(Entryc44d70) == 0x18, "Entryc44d70 size");

// Returns the target class descriptor address for type comparison.
const void* GetClassbafcf0();  // callee at 0xbafcf0

// Collects referenced objects from entities, replacing matching wrapper nodes and appending entries to a_out.
bool Functionc44d70(void* a_arg1, Arg2c44d70* a_arg2, Arg3c44d70* a_arg3, Arg4c44d70* a_arg4, BSTArray<Entryc44d70, BSScrapArrayAllocator>& a_out);  // compared: 0xc44d70
