// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names; names from the shared lock, memory and context headers it includes; sibling names of the included smart pointer header).
// Code origin: written from the pinned image listing; the statement structure follows the merged unit of 0x16e140 (reconstruction/leaves/ExtraDataListMore_02.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraHavok: EXE_RTTI
// ExtraHavok::ExtraHavok: CRASHLOGGER_PDB(59818@2026.10.24); ExtraHavok::ctor
// bhkWorld, CellMopp, ExtraHavok::world, ExtraHavok::cellMopp, kHavok: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function16f000, a_world: GUESS(low)
// RemoveExtraData_17fa30: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList_16f000: GUESS(low) STANDIN; a view of the merged ExtraDataList
#pragma once

#include <cstddef>
#include <cstdint>

#include "ExtraDataList_1693e0.h"
#include "../../gamebryo/nimain/NiPointer.h"

// The kind the list files this record under.
constexpr ExtraDataType kHavok = static_cast<ExtraDataType>(0x1);

class bhkWorld : public NiRefObject
{
};

class CellMopp : public NiRefObject
{
};

// The physics world of a cell. The merged ExtraHavok_1561a0.h has this layout on a base without the heap operator.
class ExtraHavok : public BSExtraData
{
public:
    explicit ExtraHavok(bhkWorld* a_world);  // callee at 0x1561a0
    ~ExtraHavok() override;

    NiPointer<bhkWorld> world;     // 10
    NiPointer<CellMopp> cellMopp;  // 18
};
static_assert(sizeof(ExtraHavok) == 0x20, "ExtraHavok size");
static_assert(offsetof(ExtraHavok, world) == 0x10, "world offset");

// The extra data list of a reference or cell; the merged ExtraDataList does not declare this function.
class ExtraDataList_16f000 : public ExtraDataList
{
public:
    void Function16f000(bhkWorld* a_world);  // compared: 0x16f000

    // callee at 0x17fa30: unlinks the record and frees it on request
    void RemoveExtraData_17fa30(BSExtraData* a_extra, bool a_destroy);
};
