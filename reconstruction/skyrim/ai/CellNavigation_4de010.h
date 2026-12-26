// Source exposure: mixed (the pinned image listing; declarations of other repo units; through BSScrapArray.h: community declarations, CrashLogger PDB names, names and one body from the sibling fo4-private; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NavMesh, BSNavmesh: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; guess: these two fit the second base at 0x28 with its count
// BSNavmesh::IncRef, BSNavmesh::DecRef, BSNavmesh::refCount: GUESS(low)
// NavMeshForm: STANDIN
// BSNavmesh::GetID, NavMeshForm, NavMeshForm::formFlags, NavMeshForm::IsDeleted, NavMeshForm::unk08, NavMeshForm::unk14: GUESS(low); the names follow the community BSNavmesh and TESForm
// NavMeshTable, NavMeshTable::KeyType, NavMeshTable::ValueType, NavMeshTable::EntryType, NavMeshTable::HashPolicy, NavMeshTable::StorageType: GUESS(low)
// CellNavigation, PathingEvent: declared in reconstruction/skyrim/ai/Pathing_4d6dc0.h
// PathingEvent::unk00, PathingEvent::meshes, CellNavigation::meshes, g_navMeshLock31ecc68, a_item, a_mesh, mesh, guard, previous: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402f0000_7_f4.cpp:260 resembles BSNavmesh::IncRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402f0000_7_f4.cpp:261 resembles BSNavmesh::DecRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include "../../bscore/BSReadWriteLock.h"
#include "../../bscore/BSScrapArray.h"
#include "../../bscore/BSTScatterTable.h"
#include "Pathing_4d6dc0.h"

#include <cstddef>
#include <cstdint>

// A navigation mesh with its count.
class BSNavmesh
{
public:
    virtual ~BSNavmesh();             // 00
    virtual std::uint32_t GetID();    // 01

    // Counts one more holder.
    long IncRef() { return _InterlockedIncrement(&refCount); }

    // Drops one holder and returns how many are left.
    long DecRef() { return _InterlockedDecrement(&refCount); }

    volatile long refCount;  // 08
};

// The part of a navigation mesh that every form has, and what follows it.
class NavMeshForm
{
public:
    virtual ~NavMeshForm();

    // Tells whether the form is marked as deleted.
    bool IsDeleted() const { return ((formFlags >> 5) & 1) != 0; }

    std::uint64_t unk08;      // 08
    std::uint32_t formFlags;  // 10
    std::uint8_t unk14[0x14]; // 14
};

// A navigation mesh that is a form.
class NavMesh : public NavMeshForm, public BSNavmesh
{
};

// The table of 0x4de100, whose unit has these types with stand-ins for the pointer and the mesh.
struct NavMeshTable
{
    typedef std::uint32_t KeyType;
    typedef BSTSmartPointer<BSNavmesh> ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableScrapStorage<EntryType> StorageType;
};

// The lock that is held while a cell's meshes are read.
extern BSReadWriteLock g_navMeshLock31ecc68;  // data at 0x31ecc68

// Collects the meshes of a cell.
class PathingEvent
{
public:
    void* unk00;                           // 00
    BSTScatterTable<NavMeshTable> meshes;  // 08
};
