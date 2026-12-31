// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; FNV sibling names and sibling symbol-map names, also through the included headers; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// WorldOperation: GUESS(low) STANDIN; declared again because bshavok/RemoveConstraintOperation_b55a60.h brings its own hkpEntity
// Type, type, kAddAction, AddActionOperation, action: GUESS(low); offsets and sizes are from the listing
// ActionEntities_b55c00, storage, allocator: GUESS(low); the sixteen-entry form is in bshavok/hkpWorld_b60b40.h
// hkpWorldOperationUtil, mergeIslands: SYMBOLS(tesv-2013-map); as in bshavok/hkpWorldOperationUtil_b5eea0.h
// hkpWorldCallbackUtil, fireActionAdded: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); as in bshavok/hkpWorldCallbackUtil_b69d40.h
// a_world, a_action, a_entityA, a_entityB: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpAction_ba29d0.h"
#include "bshavok/hkpSimulationIsland_b61da0.h"
#include "bshavok/hkpWorld_b55a60.h"

// What every queued operation starts with.
struct WorldOperation
{
    enum Type : std::uint8_t
    {
        kAddAction = 11
    };

    std::uint8_t type;  // 00
};

// An action that is to be added when the world accepts changes again.
struct AddActionOperation : public WorldOperation
{
    hkpAction* action;  // 08
};

// The entities that an action works on, with room for four before the heap is used.
struct ActionEntities_b55c00 : hkArray<hkpEntity*>
{
    // Starts empty, in its own storage.
    ActionEntities_b55c00()
    {
        _data = storage;
        _size = 0;
        _capacityAndFlags = static_cast<int>(0x80000004u);
    }

    // Frees any larger allocation that the action made.
    ~ActionEntities_b55c00()
    {
        _size = 0;
        if (_capacityAndFlags >= 0) {
            hkMemoryAllocator& allocator = g_containerHeapAllocator;
            allocator.BufFree(_data, (_capacityAndFlags & 0x3FFFFFFF) * sizeof(hkpEntity*));
        }
    }

    hkpEntity* storage[4];
};

class hkpWorldOperationUtil
{
public:
    static void mergeIslands(hkpWorld* a_world, hkpEntity* a_entityA, hkpEntity* a_entityB);  // callee at 0xb5eea0
};

class hkpWorldCallbackUtil
{
public:
    static void fireActionAdded(hkpWorld* a_world, hkpAction* a_action);  // callee at 0xb69d40
};
