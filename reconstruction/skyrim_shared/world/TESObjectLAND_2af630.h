// Source exposure: mixed (community declarations; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 sibling decompilation; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_2_o2.cpp:310
// Adapted bodies: TESObjectLAND::Function2af630 after TESObjectLAND::GetVertexLocation at the sibling source line above (CC0-1.0)
// Base form: shared header declarations/TESForm.h for TESForm.
// TESObjectLAND, TESObjectLAND::~TESObjectLAND, TESObjectLAND::GetSaveParentCell, TESObjectLAND::Load, TESObjectLAND::CreateDuplicateForm, TESObjectLAND::SetAltered, TESObjectLAND::BelongsInGroup, TESObjectLAND::CreateGroupData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectLAND::GetVertexLocation, iQuadrant, uiVertex, apiX, apiY, apOut, iX, iY, uiRow, uiCol: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESObjectCELL::GetCellX, TESObjectCELL::GetCellY, cellX, cellY, LoadedLandData, unk28, unk38, a_quadrant, a_vertex, a_cellX, a_cellY, a_out, row, col: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "declarations/TESForm.h"
#include "skyrim_shared/forms/TESChildCell.h"
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"

// Partial view of the cell: only the two coordinate accessors this unit calls.
class TESObjectCELL
{
public:
    std::int32_t GetCellX() const;  // callee at 0x2bc620
    std::int32_t GetCellY() const;  // callee at 0x2bc640
};

static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

class TESObjectLAND : public TESForm, public TESChildCell
{
public:
    // Partial view of the loaded land data; gives the cell coordinates.
    struct LoadedLandData
    {
        std::uint8_t unk00[0x49B8];  // 00
        std::int32_t cellX;          // 49B8
        std::int32_t cellY;          // 49BC
    };
    static_assert(offsetof(LoadedLandData, cellX) == 0x49B8, "LoadedLandData::cellX offset");

    // The position in the world of one height-field vertex of a quadrant.
    void Function2af630(std::int32_t a_quadrant, std::uint32_t a_vertex, const std::int32_t* a_cellX,
                        const std::int32_t* a_cellY, NiPoint3* a_out) const;  // compared: 0x2af630

    std::uint8_t    unk28[8];      // 28
    TESObjectCELL*  parentCell;    // 30
    std::uint8_t    unk38[8];      // 38
    LoadedLandData* loadedData;    // 40
};
static_assert(offsetof(TESObjectLAND, parentCell) == 0x30, "TESObjectLAND::parentCell offset");
static_assert(offsetof(TESObjectLAND, loadedData) == 0x40, "TESObjectLAND::loadedData offset");
static_assert(sizeof(TESObjectLAND) == 0x48, "TESObjectLAND size");
