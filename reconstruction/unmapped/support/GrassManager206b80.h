// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GrassManager206b80, GrassSingleton206b80, GrassType206b80 and their members, g_grassManager206b80, DetachAllChildren, Function20c650, FreeGrassBuffer, Clear, unk*: GUESS(low) STANDIN; a partial view of the GrassManager of GrassManager_208c20.h
// NiNode, NiRefObject, NiPointer, BSTHashMap, HashMapDeleter, Unit20aaa0, BSWriteLockGuard, AutoMemContext: declared here or in the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSReadWriteLock.h"
#include "../../bscore/MemoryManager.h"
#include "../../gamebryo/nimain/NiPointer.h"
#include "../../skyrim_shared/forms/BGSConstructWorldSpacesMap_1f9bb0.h"
#include "Unit20aaa0.h"

class GrassManager206b80;

extern GrassManager206b80* g_grassManager206b80;  // data at 0x21a05f8

// Forgets the only manager when it goes away.
class GrassSingleton206b80
{
public:
    ~GrassSingleton206b80() { g_grassManager206b80 = nullptr; }
};

class NiNode : public NiRefObject
{
public:
    void DetachAllChildren();  // callee at 0xee2030
};

void Function20c650(void* a_shapes) noexcept;  // callee at 0x20c650; releases what a grass type holds

// What the manager keeps for one kind of grass.
struct GrassType206b80
{
    ~GrassType206b80() { Function20c650(shapes); }

    std::uint64_t unk00;   // 00
    void*         shapes;  // 08
};
static_assert(sizeof(GrassType206b80) == 0x10, "GrassType206b80 size");

class GrassManager206b80 : public GrassSingleton206b80
{
public:
    ~GrassManager206b80();  // compared: 0x206b80

private:
    // Takes the grass out of the scene and forgets every kind of it.
    void Clear();  // compared: 0x2089d0

    std::uint64_t                               unk00;       // 00
    BSTHashMap<std::uint64_t, GrassType206b80*> types;       // 08
    BSReadWriteLock                             typesLock;   // 38
    std::uint64_t                               unk40;       // 40
    Unit20aaa0                                  shapes;      // 48
    std::uint64_t                               unk60;       // 60
    NiPointer<NiNode>                           grassNode;   // 68
    std::uint64_t                               unk70[2];    // 70
    void*                                       buffer;      // 80
};
static_assert(sizeof(GrassManager206b80) == 0x88, "GrassManager206b80 size of the known part");
