// Source exposure: mixed (names and body shapes from the sibling momusdigital/f4_decomp@ac7151ed; CrashLogger PDB names; community declarations; RTTI names; the pinned image listing; the sources of the included shared headers).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the inline members of the list, the map and the singleton follow its forms.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAVObject, NiNode, TESWaterObject, TESWaterReflections, TESWaterDisplacement, TESWaterNormals, BSTriShape: EXE_RTTI
// type, waterObjects, waterReflections, waterDisplacement, waterNormals, waterRoot, enabled, wadingWaterData, TESWaterSystem, WadingWaterData, BSTArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// actorsInWater, defaultDisplacementWaterObject: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSWaterAudio: STANDIN GUESS(low); the name the merged FreeFunction_52e790.h uses
// BSTSingletonSDM, NiTMapBase, NiTPointerMap, NiTListItem, NiTPointerList, RemoveAll, DeleteItem, NiFree, hashSize, hashTable, count, next, element, data, capacity, size: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESWaterSystem::Function52d2d0, waterVisible, unk0D0, shape, flags, g_waterEnableRequested, g_waterAudio3203fe0, g_waterSystem21a05e8: from the merged units that use them
// Clear, head, tail, previous, a_free, a_block, a_item, a_release, a_hide, i, item, current, unk00, unk0C, unk10, unk14, unk80, unk98, unkB1, unkBB, unk0D4, unk110: GUESS(low); names chosen here
// The inline Function52d2d0 repeats the steps of the merged skyrim_shared/world/TESWaterSystem_52d2d0.cpp, which the destructor runs.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00e80000_o2.cpp:180 resembles NiTMapBase::~NiTMapBase (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nipersistentsrctexturerendererdata.cpp:961 resembles NiTMapBase::~NiTMapBase (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140490000_0_f4.cpp:604 resembles NiTMapBase::~NiTMapBase (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshaderaccumulator.cpp:849 resembles NiTPointerMap::~NiTPointerMap (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2_2.cpp:1509 resembles NiTPointerMap::~NiTPointerMap (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bd0000_a_f4.cpp:35 resembles NiTPointerList::~NiTPointerList (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bd0000_a_f4.cpp:53 resembles NiTPointerList::RemoveAll (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140a90000_d_o2.cpp:827 resembles BSTSingletonSDM::~BSTSingletonSDM (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "gamebryo/nimain/NiPointer.h"

// The counted classes the system holds, declared only as far as it needs.
class NiAVObject : public NiRefObject
{
};

class NiNode : public NiAVObject
{
};

// A partial view of a mesh: its flag word.
class BSTriShape
{
public:
    std::uint8_t unk00[0xF4];  // 00
    std::uint32_t flags;       // F4
};

// A partial view of one piece of water.
class TESWaterObject : public NiRefObject
{
public:
    std::uint8_t unk10[0x10];  // 10
    BSTriShape* shape;         // 20
};

class TESWaterReflections : public NiRefObject
{
};

class TESWaterDisplacement : public NiRefObject
{
};

class TESWaterNormals : public NiRefObject
{
};

class WadingWaterData;

// The sound of the water, shared by the whole game.
class BGSWaterAudio
{
public:
    ~BGSWaterAudio();  // external: 0x5232d0
};

extern bool g_waterEnableRequested;           // external: 0x20d6d78
extern BGSWaterAudio* g_waterAudio3203fe0;    // external: 0x3203fe0

// Gives back a block of the scene library.
void NiFree(void* a_block);  // external: 0xeaca30

// A partial view of a growable array.
template <class T>
class BSTArray
{
public:
    ~BSTArray();  // external: 0x52eab0, 0x52eb50, 0x52e970 and 0x52ea10, one for each element type
    void Clear(bool a_free);  // external: 0x52f550, 0x52f5e0 and 0x52f4c0, one for each element type

    T* data;               // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;   // 0C
    std::uint32_t size;    // 10
    std::uint32_t unk14;   // 14
};

// A hash map that empties itself and frees its table when destroyed.
class NiTMapBase
{
public:
    virtual ~NiTMapBase()
    {
        RemoveAll();
        NiFree(hashTable);
    }

    void RemoveAll();  // external: 0x52f8d0

    std::uint32_t hashSize;  // 08
    void** hashTable;        // 10
    std::uint32_t count;     // 18
};

// The map with its pointer items.
class NiTPointerMap : public NiTMapBase
{
public:
    ~NiTPointerMap() override { RemoveAll(); }
};

// One link of a list.
struct NiTListItem
{
    NiTListItem* next;       // 00
    NiTListItem* previous;       // 08
    std::uint32_t element;   // 10
};

// A linked list that frees its items when destroyed.
class NiTPointerList
{
public:
    ~NiTPointerList() { RemoveAll(); }

    // Frees every item.
    void RemoveAll()
    {
        NiTListItem* item = head;
        while (item) {
            NiTListItem* current = item;
            item = item->next;
            DeleteItem(current);
        }
        count = 0;
        head = nullptr;
        tail = nullptr;
    }

    // Clears one item and frees it.
    void DeleteItem(NiTListItem* a_item)
    {
        a_item->element = 0;
        delete a_item;
    }

    NiTListItem* head;    // 00
    NiTListItem* tail;    // 08
    std::uint32_t count;  // 10
};

class TESWaterSystem;
extern TESWaterSystem* g_waterSystem21a05e8;  // external: 0x21a05e8

// The base that forgets the one instance when it is destroyed.
class BSTSingletonSDM
{
public:
    ~BSTSingletonSDM() { g_waterSystem21a05e8 = nullptr; }

    std::uint8_t unk00;
};

// The system that owns the game's water.
class TESWaterSystem : public BSTSingletonSDM
{
public:
    // Turns the water off and gives back everything the system holds.
    ~TESWaterSystem();

    // Turns the water off, and on request drops its pieces or only hides them.
    bool Function52d2d0(bool a_release, bool a_hide)
    {
        if (enabled) {
            enabled = false;
            g_waterEnableRequested = false;
            if (a_release && a_hide) {
                waterObjects.Clear(true);
                waterReflections.Clear(true);
                waterDisplacement.Clear(true);
            }
            unk0D0 = 0;
            if (!a_hide) {
                waterVisible = false;
                for (std::uint32_t i = 0; i < waterObjects.size; ++i) {
                    waterObjects.data[i]->shape->flags |= 1u;
                }
            }
            enabled = false;
        }
        return enabled;
    }

    BSFixedString* type;                                          // 008
    std::uint8_t unk10[0x10];                                     // 010
    BSTArray<NiPointer<TESWaterObject>> waterObjects;             // 020
    BSTArray<NiPointer<TESWaterReflections>> waterReflections;    // 038
    BSTArray<NiPointer<TESWaterDisplacement>> waterDisplacement;  // 050
    BSTArray<NiPointer<TESWaterNormals>> waterNormals;            // 068
    std::uint8_t unk80[0x10];                                     // 080
    NiPointer<NiNode> waterRoot;                                  // 090
    std::uint8_t unk98[0x18];                                     // 098
    bool enabled;                                                 // 0B0
    std::uint8_t unkB1[0x09];                                     // 0B1
    bool waterVisible;                                            // 0BA
    std::uint8_t unkBB[0x15];                                     // 0BB
    std::uint32_t unk0D0;                                         // 0D0
    std::uint32_t unk0D4;                                         // 0D4
    NiTPointerMap wadingWaterData;                                // 0D8
    NiTPointerList actorsInWater;                                 // 0F8
    std::uint8_t unk110[0x18];                                    // 110
    NiPointer<NiAVObject> defaultDisplacementWaterObject;         // 128
};
static_assert(offsetof(TESWaterSystem, waterRoot) == 0x90, "water root offset");
static_assert(offsetof(TESWaterSystem, wadingWaterData) == 0xD8, "wading map offset");
static_assert(offsetof(TESWaterSystem, defaultDisplacementWaterObject) == 0x128, "displacement object offset");
