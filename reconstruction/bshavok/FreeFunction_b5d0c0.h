// Source exposure: mixed (the pinned image listing; 2013 map names; community declarations and CrashLogger PDB names, some of them through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkConstraintInternal, constraint, entities, atoms, hkpConstraintInstance, hkpModifierConstraintAtom, modifierAtomSize, childSize, child: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); only what the function needs, because the merged views of the record bring other views of the entity
// hkpEntity, constraintsMaster: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// hkpSimulationIsland, entities: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, because the merged bshavok/hkpSimulationIsland_b7bb50.h brings another view of hkReferencedObject
// hkpConstraintAtom: from bshavok/hkpConstraintAtom.h; hkSmallArray: from bshavok/hkSmallArray.h; ReferenceListb7aee0, hkReferencedObject: from bshavok/ReferenceListb7ae20.h; labelled there
// Functionb5d0c0, a_island, a_list, unk000, unk00, unk20, unk14: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/ReferenceListb7ae20.h"
#include "bshavok/hkSmallArray.h"
#include "bshavok/hkpConstraintAtom.h"

class hkpEntity;

// A constraint between two entities; only its base is needed here.
class hkpConstraintInstance : public hkReferencedObject
{
};

// An atom put in front of the atoms of a constraint to change how it is solved.
struct hkpModifierConstraintAtom : public hkpConstraintAtom
{
    alignas(16) std::uint16_t modifierAtomSize;  // 10
    std::uint16_t             childSize;         // 12
    std::uint32_t             unk14;             // 14
    hkpConstraintAtom*        child;             // 18
};
static_assert(offsetof(hkpModifierConstraintAtom, child) == 0x18, "hkpModifierConstraintAtom::child offset");

// What an entity keeps for each constraint it is the master of.
struct hkConstraintInternal
{
    hkpConstraintInstance* constraint;   // 00
    hkpEntity*             entities[2];  // 08
    hkpConstraintAtom*     atoms;        // 18
    std::uint8_t           unk20[0x20];  // 20
};
static_assert(sizeof(hkConstraintInternal) == 0x40, "hkConstraintInternal size");

class hkpEntity
{
public:
    std::uint8_t                       unk000[0x100];      // 000
    hkSmallArray<hkConstraintInternal> constraintsMaster;  // 100
};
static_assert(offsetof(hkpEntity, constraintsMaster) == 0x100, "hkpEntity::constraintsMaster offset");

// A group of bodies that are simulated together.
class hkpSimulationIsland
{
public:
    std::uint8_t        unk00[0x60];  // 00
    hkArray<hkpEntity*> entities;     // 60
};
static_assert(offsetof(hkpSimulationIsland, entities) == 0x60, "hkpSimulationIsland::entities offset");

void Functionb5d0c0(hkpSimulationIsland* a_island, ReferenceListb7aee0* a_list);  // compared: 0xb5d0c0
