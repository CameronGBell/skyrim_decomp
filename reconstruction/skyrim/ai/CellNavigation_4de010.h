// Source exposure: mixed (the pinned image listing and its run-time type information; declarations of other repo units; through BSScrapArray.h: community declarations, CrashLogger PDB names, names and one body from the sibling fo4-private; through BSTScatterTable.h: sibling symbol data and 2013 map names; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NavMesh, BSNavmesh: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; guess: these two fit the second base at 0x28 with its count
// NavMeshForm: GUESS(low) STANDIN
// BSNavmesh::GetID, NavMeshForm::formFlags, NavMeshForm::IsDeleted, NavMeshForm::kDeleted, NavMeshForm::unk08, NavMeshForm::unk14: GUESS(low); the names follow the community BSNavmesh and TESForm
// NavMeshTable, NavMeshTable::KeyType, NavMeshTable::ValueType, NavMeshTable::EntryType, NavMeshTable::HashPolicy, NavMeshTable::StorageType: GUESS(low)
// BSIntrusiveRefCounted: from reconstruction/bscore/BSScrapArray.h, labelled there
// g_lock31ecc68: from reconstruction/bscore/BSReadWriteLock_ef20.h, labelled there
// GetNavmeshInfo, a_infos: GUESS(low)
// CellNavigation, PathingEvent: declared in reconstruction/skyrim/ai/Pathing_4d6dc0.h
// PathingEvent::unk00, PathingEvent::meshes, CellNavigation::meshes, a_item, a_mesh, mesh, guard, previous: GUESS(low)
#pragma once

#include "../../bscore/BSReadWriteLock_ef20.h"
#include "../../bscore/BSScrapArray.h"
#include "../../bscore/BSTScatterTable.h"
#include "Pathing_4d6dc0.h"

#include <cstddef>
#include <cstdint>

// A navigation mesh with its count.
class BSNavmesh : public BSIntrusiveRefCounted
{
public:
    virtual ~BSNavmesh();           // 00
    virtual std::uint32_t GetID();  // 01

    // guess: the entry of this mesh in the list of all meshes. The merged BSNavmesh.h compares it as Function11deea0 with an untyped result;
    // NavMesh_4b91d0.h has this name and type.
    BSNavmeshInfo* GetNavmeshInfo() const;  // callee at 0x11deea0
};

// The part of a navigation mesh that every form has, and what follows it.
class NavMeshForm
{
public:
    static constexpr std::uint32_t kDeleted = 1 << 5;

    virtual ~NavMeshForm();  // 00; the table goes on, the rest is not declared

    // Tells whether the form is marked as deleted.
    bool IsDeleted() const { return (formFlags & kDeleted) != 0; }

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

// Collects the meshes of a cell.
class PathingEvent
{
public:
    void* unk00;                           // 00
    BSTScatterTable<NavMeshTable> meshes;  // 08
};
