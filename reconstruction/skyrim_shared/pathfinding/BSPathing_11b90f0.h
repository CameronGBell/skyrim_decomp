// Source exposure: mixed (the pinned image listing; run-time type information; CrashLogger PDB names; community declarations and sibling names through the included headers).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: PathBuilderFactories::GetSingleton and the starting values of PathBuilderFactoryMap follow PathBuilderFactoryManager::GetSingleton and PathBuilderFactoryStorage of the merged PathBuilderFactoryManager.h (CC0-1.0)
// BSPathing: STANDIN EXE_RTTI; partial view
// Function11b90f0, a_request, a_solution: GUESS(low); the names the unit PathingTaskData_11f49c0.h uses
// ClearTriangleData: CRASHLOGGER_PDB(59818@2026.10.24); a member of BSPathingLocation there
// IsValid, a_location: GUESS(low)
// PathBuilderFactory, Build: GUESS(low); the run-time type information calls the class IPathBuilderFactoryBase
// PathBuilderFactoryMap, PathBuilderFactoryMap::Entry, PathBuilderFactories, GetSingleton, Find, GetCRC32, factories, key, value, capacity, freeCount, lastFree, sentinel, inlineEntries, entries, hash, entry, unk00, instance, a_crc, a_key: GUESS(low)
// kPathingMemoryContext: GUESS(low); as in the unit PathingTaskData_11f49c0.h
// BSPathingRequest, BSPathingSolution, BSPathingLocation, BSTSmartPointer: from BSPathingLocation.h and bscore/BSScrapArray.h, labelled there
// AutoMemContext: from bscore/AutoMemContext.h; Sentinel_20b32e4: from leaves/StaticZeroTable.h; labelled there
// next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSPathingLocation.h"
#include "bscore/AutoMemContext.h"
#include "leaves/StaticZeroTable.h"

// The memory context that the allocations of a path search are counted under.
constexpr std::uint32_t kPathingMemoryContext = 78;

// Forgets the navmesh triangle of a location, so that it is looked up again.
void ClearTriangleData(BSPathingLocation& a_location);  // callee at 0x11b7d80

// Tells whether each step of a path can be reached from the one before it.
bool IsValid(const BSPathingSolution& a_solution);  // callee at 0x11d7a50

void GetCRC32(std::uint32_t& a_crc, std::uint32_t a_key);  // callee at 0xce2570

// Builds the paths for one type of request.
class PathBuilderFactory
{
public:
    virtual ~PathBuilderFactory();  // 00
    virtual bool Build(const BSTSmartPointer<BSPathingRequest>& a_request, BSTSmartPointer<BSPathingSolution> a_solution) const;  // 01
};

// The path builder factories by the type of the request they serve, with room for the entries in the object.
class PathBuilderFactoryMap
{
public:
    struct Entry
    {
        std::uint32_t             key;    // 00
        const PathBuilderFactory* value;  // 08
        Entry*                    next;   // 10
    };
    static_assert(sizeof(Entry) == 0x18, "Entry size");

    ~PathBuilderFactoryMap();  // callee at 0x4f3790

    // Gives the factory of a request type, or nothing.
    const PathBuilderFactory* Find(std::uint32_t a_key) const
    {
        std::uint32_t hash;
        GetCRC32(hash, a_key);
        if (entries) {
            const Entry* entry = &entries[hash & (capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->key == a_key) {
                        return entry->value;
                    }
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return nullptr;
    }

    std::uint32_t unk00;              // 000
    std::uint32_t capacity = 0;       // 004
    std::uint32_t freeCount = 0;      // 008
    std::uint32_t lastFree = 0;       // 00C
    Entry*        sentinel = reinterpret_cast<Entry*>(Sentinel_20b32e4);  // 010; ends every chain
    Entry         inlineEntries[32];  // 018
    Entry*        entries = nullptr;  // 318
};
static_assert(offsetof(PathBuilderFactoryMap, entries) == 0x318, "PathBuilderFactoryMap::entries offset");
static_assert(sizeof(PathBuilderFactoryMap) == 0x320, "PathBuilderFactoryMap size");

// Holds the factories of all path builders.
class PathBuilderFactories
{
public:
    PathBuilderFactories() :
        factories()
    {
    }

    // The one object, set up the first time it is asked for.
    static PathBuilderFactories& GetSingleton()
    {
        static PathBuilderFactories instance;  // data at 0x31ee5e0
        return instance;
    }

    std::uint64_t         unk00;      // 00
    PathBuilderFactoryMap factories;  // 08
};
static_assert(sizeof(PathBuilderFactories) == 0x328, "PathBuilderFactories size");

// The path finder.
// RULE-EXCEPTION: R1, the class in Pathing.h does not declare this function.
class BSPathing
{
public:
    // Finds the path that a request asks for; false when there is none.
    bool Function11b90f0(const BSTSmartPointer<BSPathingRequest>& a_request, const BSTSmartPointer<BSPathingSolution>& a_solution);  // compared: 0x11b90f0
};
