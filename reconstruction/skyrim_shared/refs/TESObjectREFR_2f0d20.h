// Source exposure: mixed (Fallout 3 sibling, not opened while drafting; community declarations, CrashLogger PDB names and the pinned image, executable RTTI).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// Adapted bodies: none known. The origin check reports TestBit as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (CC0-1.0); that file was not opened while drafting; nothing was adapted from it.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (TestBit resembles it, found by the origin check after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR: EXE_RTTI
// TESObjectREFR::data, TESObjectREFR::loadedData, TESObjectREFR::parentCell, TESObjectREFR::AddChange, OBJ_REFR::angle, NiPoint3::x, LOADED_REF_DATA: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 0x0A, data 0x40, loadedData 0x68
// TESObjectREFR::SetRotationX, LOADED_REF_DATA::flags: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::ResetStartingPosition2e7310, TESObjectREFR::Slot000 to TESObjectREFR::Slot009, TESObjectREFR::unk08, LOADED_REF_DATA::head00, LOADED_REF_DATA::unk2A, kLoadedRefChangedFlag, kLoadedRefChangedBit: GUESS(low)
// OBJ_REFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/OBJ_REFR_2e1810.h
#pragma once

#include <cstdint>
#include "OBJ_REFR_2e1810.h"

class TESObjectCELL;

static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

struct LOADED_REF_DATA
{
    std::uint8_t  head00[0x28];
    std::uint16_t flags;
    std::uint8_t  unk2A[0x4E];
};
static_assert(sizeof(LOADED_REF_DATA) == 0x78, "LOADED_REF_DATA size");

// bit 4 of LOADED_REF_DATA::flags, set once the change was recorded
constexpr std::uint16_t kLoadedRefChangedFlag = 0x10;
constexpr std::uint32_t kLoadedRefChangedBit  = 4;

// TestBit: GUESS(low); a flag-word bit test by bit index, taking the word by value.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

class TESObjectREFR
{
public:
    virtual void Slot000();
    virtual void Slot001();
    virtual void Slot002();
    virtual void Slot003();
    virtual void Slot004();
    virtual void Slot005();
    virtual void Slot006();
    virtual void Slot007();
    virtual void Slot008();
    virtual void Slot009();
    virtual bool AddChange(std::uint32_t a_changeFlags);  // 0A

    // Stores a new x rotation and records the move change when the value differs.
    void SetRotationX(float a_angleX);  // compared: 0x2f0d20
    void ResetStartingPosition2e7310();

    std::uint8_t     unk08[0x38];
    OBJ_REFR         data;
    TESObjectCELL*   parentCell;
    LOADED_REF_DATA* loadedData;
};
static_assert(sizeof(TESObjectREFR) == 0x70, "TESObjectREFR prefix size");
