// Source exposure: mixed (the pinned image listing; the executable's run-time type information; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// Adapted bodies: none in this unit; the body has the form of the merged unit skyrim_shared/world/TESObjectCELL_4494c0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4492b0 BGSAIWorldLocationInteriorCell::Copy4492b0
// CI hash: 0x4492b0 ?Copy4492b0@BGSAIWorldLocationInteriorCell@@UEAAPEAV1@XZ
#include "BGSAIWorldLocationInteriorCell_4492b0.h"

// Makes a new location in the same cell, with a point the cell picks from no given point.
BGSAIWorldLocationInteriorCell* BGSAIWorldLocationInteriorCell::Copy4492b0()
{
    AutoMemContext context(0x73);
    TESObjectCELL* const sameCell = cell;
    BGSAIWorldLocationInteriorCell* copy = g_cellInfoNodeManager31e7780->AcquireNode();
    copy->cell = sameCell;
    const AIWorldPoint noPoint = { 0.0f, 0.0f, 0.0f };
    sameCell->FillInfo(copy->point, noPoint);
    return copy;
}
