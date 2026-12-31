// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, BSString: EXE_RTTI
// TESWorldSpace: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/world/TESWorldSpace_30e510.h
// sprintf_s: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectCELL::IsInteriorCell, TESObjectCELL::GetCoordinates, TESObjectCELL::exterior, TESObjectCELL::cellFlags, TESObjectCELL::worldSpace, EXTERIOR_DATA, cellX, cellY: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::Function2c42d0, TESObjectCELL::Function2c40c0, TESObjectCELL::GetExteriorWorldSpace, TESObjectCELL::GetWorldSpaceEditorID, TESObjectCELL::GetGridX, TESObjectCELL::GetGridY, space, coordinates, BSString::Assign1497e0, g_cellLabelFormat18245e8, g_emptyText17f95a0, label, text, unk*: GUESS(low)
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
#pragma once

#include <cstddef>
#include <cstdint>
#include "../forms/TESForm.h"
#include "TESWorldSpace_30e510.h"

extern "C" int sprintf_s(char* buffer, std::size_t size, const char* format, ...);

// The format the label is printed with (text in the image, RVA 0x18245e8).
extern const char g_cellLabelFormat18245e8[];
// An empty text (RVA 0x17f95a0).
extern const char g_emptyText17f95a0[];

class BSString
{
public:
    // Replaces the contents with a copy of the text.
    void Assign1497e0(const char* text);
};

struct EXTERIOR_DATA
{
    // 00
    std::int32_t cellX;
    // 04
    std::int32_t cellY;
};

class TESObjectCELL
{
public:
    bool IsInteriorCell() const { return (cellFlags & 1) != 0; }

    TESWorldSpace* GetExteriorWorldSpace() const { return IsInteriorCell() ? nullptr : worldSpace; }
    EXTERIOR_DATA* GetCoordinates() const { return IsInteriorCell() ? nullptr : exterior; }

    const char* GetWorldSpaceEditorID() const
    {
        TESWorldSpace* space = GetExteriorWorldSpace();
        return space ? space->GetFormEditorID() : g_emptyText17f95a0;
    }
    std::int32_t GetGridX() const
    {
        EXTERIOR_DATA* coordinates = GetCoordinates();
        return coordinates ? coordinates->cellX : 0;
    }
    std::int32_t GetGridY() const
    {
        EXTERIOR_DATA* coordinates = GetCoordinates();
        return coordinates ? coordinates->cellY : 0;
    }

    void Function2c40c0();

    // Writes the cell's world space editor id and grid position into the label.
    void Function2c42d0(BSString& label);

    // 00
    std::uint8_t unk00[0x40];
    // 40
    std::uint8_t cellFlags;
    // 41
    std::uint8_t unk41[0x27];
    // 68
    EXTERIOR_DATA* exterior;
    // 70
    std::uint8_t unk70[0xB8];
    // 128
    TESWorldSpace* worldSpace;
};
