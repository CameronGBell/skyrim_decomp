// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing; the siblings fnv_decomp, f3_decomp and f4_decomp, only named by the origin check).
// Code origin: the members follow the merged skyrim_shared/world/LOADED_CELL_DATA_2d06c0.h; the destructors are written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesform.cpp:1715 resembles NiTMapBase::~NiTMapBase (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2_2.cpp:1437 resembles NiTMapBase::~NiTMapBase (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140490000_0_f4.cpp:604 resembles NiTMapBase::~NiTMapBase (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgssceneinfo.cpp:1452 resembles NiTMap::~NiTMap (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nipersistentsrctexturerendererdata.cpp:1117 resembles NiTMap::~NiTMap (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140490000_0_f4.cpp:630 resembles NiTMap::~NiTMap (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// LOADED_CELL_DATA, ObjectRefHandle, BSUntypedPointerHandle::_handle, NiTMapBase::_capacity, NiTMapBase::_data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; declared again because the merged header leaves the destructors of its containers to other units, while this function has them in its body
// portalGraph, cell3D, activatingRefs, emittanceLightRefMap, multiboundRefMap, refMultiboundMap, encounterZone, criticalQueuedRefCount, queuedRefCount, queuedDistantRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// lightMarkerNode, soundMarkerNode, multiBoundNode, flickeringLights, emittanceSourceRefMap, decalRefs, skyActors, decalsQueued, refsFullyLoaded: CRASHLOGGER_PDB(59818@2026.10.24)
// NiTMap, NiTMapBase, NiTMapItem, DFALL: EXE_RTTI STANDIN; only what the destructor uses is declared
// BGSEncounterZone, BSMultiBoundNode, BSPortalGraph, NiNode, TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; the nodes and the graph are only known as counted objects here
// RemoveAll, FreeBlockeaca30, a_block, HandleList2d1700, item, next, QueuedPart2d1700, NiTMapBase::_size, unk00, unk028, unk030, unk040, unk100, unk110, unk118, unk169, unk178, unk17D: GUESS(low)
// NiPointer, NiRefObject: from gamebryo/nimain/NiPointer.h, labelled there; BSTArray: from bscore/BSTArray.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"
#include "gamebryo/nimain/NiPointer.h"

class BGSEncounterZone;
class TESForm;

class BSMultiBoundNode : public NiRefObject
{
};

class BSPortalGraph : public NiRefObject
{
};

class NiNode : public NiRefObject
{
};

// Gives a block back to the engine's heap.
void FreeBlockeaca30(void* a_block);  // callee at 0xeaca30

// The number that stands for a reference; zero is no reference.
struct ObjectRefHandle
{
    std::uint32_t _handle;  // 0
};

// A list of reference numbers: the first one sits in the list itself.
struct HandleList2d1700
{
    ~HandleList2d1700();  // callee at 0x17b8e0

    ObjectRefHandle   item;  // 00
    HandleList2d1700* next;  // 08
};
static_assert(sizeof(HandleList2d1700) == 0x10, "HandleList2d1700 size");

template <class Item>
class DFALL;

template <class Key, class T>
struct NiTMapItem;

// A chained hash table: the heads of its chains and the number of entries.
template <class Allocator, class Key, class T>
class NiTMapBase
{
public:
    virtual ~NiTMapBase()  // 00
    {
        RemoveAll();
        FreeBlockeaca30(_data);
    }

    void RemoveAll();  // callees at 0x2d5c50, 0x2d5d00, 0x2d5db0 and 0x2d5ba0, in the order of the four maps below

    std::uint32_t        _capacity;  // 08
    NiTMapItem<Key, T>** _data;      // 10
    std::uint32_t        _size;      // 18
};

// The table that the rest of the game uses. It empties itself before its base does the same once more.
template <class Key, class T>
class NiTMap : public NiTMapBase<DFALL<NiTMapItem<Key, T>>, Key, T>
{
public:
    ~NiTMap() override { this->RemoveAll(); }  // 00
};
static_assert(sizeof(NiTMap<void*, void*>) == 0x20, "NiTMap size");

// Something that is let go when the data goes; the community header has a counted QueuedFile here.
struct QueuedPart2d1700
{
    ~QueuedPart2d1700();  // callee at 0x24da80

    void* unk00;  // 00
};

// What a cell keeps while it is loaded.
struct LOADED_CELL_DATA
{
    ~LOADED_CELL_DATA();  // compared: 0x2d1700

    NiPointer<BSPortalGraph>                             portalGraph;             // 000
    NiPointer<NiNode>                                    cell3D;                  // 008
    NiPointer<NiNode>                                    lightMarkerNode;         // 010
    NiPointer<NiNode>                                    soundMarkerNode;         // 018
    NiPointer<NiNode>                                    multiBoundNode;          // 020
    void*                                                unk028;                  // 028
    HandleList2d1700                                     unk030;                  // 030
    BSTArray<ObjectRefHandle>                            unk040;                  // 040
    BSTArray<ObjectRefHandle>                            flickeringLights;        // 058
    NiTMap<TESForm*, ObjectRefHandle>                    emittanceSourceRefMap;   // 070
    NiTMap<ObjectRefHandle, NiNode*>                     emittanceLightRefMap;    // 090
    NiTMap<ObjectRefHandle, NiPointer<BSMultiBoundNode>> multiboundRefMap;        // 0B0
    NiTMap<BSMultiBoundNode*, ObjectRefHandle>           refMultiboundMap;        // 0D0
    HandleList2d1700                                     activatingRefs;          // 0F0
    HandleList2d1700                                     unk100;                  // 100
    QueuedPart2d1700                                     unk110;                  // 110
    BSTArray<void*>                                      unk118;                  // 118
    BSTArray<ObjectRefHandle>                            decalRefs;               // 130
    BSTArray<ObjectRefHandle>                            skyActors;               // 148
    BGSEncounterZone*                                    encounterZone;           // 160
    bool                                                 decalsQueued;            // 168
    std::uint8_t                                         unk169[3];               // 169
    std::int32_t                                         criticalQueuedRefCount;  // 16C
    std::int32_t                                         queuedRefCount;          // 170
    std::int32_t                                         queuedDistantRefCount;   // 174
    std::int32_t                                         unk178;                  // 178
    bool                                                 refsFullyLoaded;         // 17C
    std::uint8_t                                         unk17D[3];               // 17D
};
static_assert(offsetof(LOADED_CELL_DATA, activatingRefs) == 0xF0, "LOADED_CELL_DATA::activatingRefs offset");
static_assert(offsetof(LOADED_CELL_DATA, encounterZone) == 0x160, "LOADED_CELL_DATA::encounterZone offset");
static_assert(sizeof(LOADED_CELL_DATA) == 0x180, "LOADED_CELL_DATA size");
