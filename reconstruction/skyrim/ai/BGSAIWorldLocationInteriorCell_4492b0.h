// Source exposure: mixed (the pinned image listing; the executable's run-time type information; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Adapted bodies: none in this unit; the body has the form of the merged unit skyrim_shared/world/TESObjectCELL_4494c0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSAIWorldLocationInteriorCell: EXE_RTTI; the merged headers of the class have neither this table slot nor a cell with members
// BGSAIWorldLocationInteriorCell::Copy4492b0, BGSAIWorldLocationInteriorCell::cell, BGSAIWorldLocationInteriorCell::point, AIWorldPoint, AIWorldPoint::x, AIWorldPoint::y, AIWorldPoint::z, copy, noPoint, context, a_out, a_point: GUESS(low)
// CellInfoNodeManager31e7780, CellInfoNodeManager31e7780::AcquireNode, g_cellInfoNodeManager31e7780: STANDIN GUESS(low); names of the merged header skyrim_shared/world/TESObjectCELL_4494c0.h, where the node it returns is a plain struct without the members of this class
// TESObjectCELL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::FillInfo: CRASHLOGGER_PDB(59818@2026.10.24)
// AutoMemContext: from the merged header bscore/AutoMemContext.h, labelled there
#pragma once

#include <cstddef>

#include "bscore/AutoMemContext.h"

struct AIWorldPoint
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(AIWorldPoint) == 0xC, "AIWorldPoint size");

class TESObjectCELL
{
public:
    void FillInfo(AIWorldPoint& a_out, const AIWorldPoint& a_point);  // external: 0x2c36c0
};

class BGSAIWorldLocationInteriorCell
{
public:
    virtual ~BGSAIWorldLocationInteriorCell();            // 00
    virtual BGSAIWorldLocationInteriorCell* Copy4492b0();  // 01, compared: 0x4492b0

    TESObjectCELL* cell;   // 08
    AIWorldPoint   point;  // 10
};
static_assert(offsetof(BGSAIWorldLocationInteriorCell, cell) == 0x8, "BGSAIWorldLocationInteriorCell::cell offset");
static_assert(offsetof(BGSAIWorldLocationInteriorCell, point) == 0x10, "BGSAIWorldLocationInteriorCell::point offset");

// Hands out new world locations.
class CellInfoNodeManager31e7780
{
public:
    virtual ~CellInfoNodeManager31e7780();                         // 00
    virtual BGSAIWorldLocationInteriorCell* AcquireNode();  // 01
};
extern CellInfoNodeManager31e7780* g_cellInfoNodeManager31e7780;
