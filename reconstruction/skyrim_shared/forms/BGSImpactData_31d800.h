// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units of this project: the included headers; the pinned image listing).
// Code origin: declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BGSImpactData, Load, data, decalTextureSet, decalTextureSet2, sound1, sound2, hazard, dData, BGSHazard, BGSTextureSet: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IMPACT_DATA_DATA, effectDuration, orient, angleThreshold, placementRadius, soundLevel, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DecalData, DecalData::data, DECAL_DATA_DATA, DECAL_DATA_DATA::decalMinWidth, decalMaxWidth, decalMinHeight, decalMaxHeight, depth, shininess, parallaxScale, parallaxPasses, color: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SwapBytes, LoadDecalData, OLD_IMPACT_DATA and its members (named after the members they are copied to), unk1E, unk12, unkAC: GUESS(low)
// BGSImpactData::Load: CRASHLOGGER_PDB(59818@2026.10.24)
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/AutoScrapBuffer_117f070.h"
#include "bscore/ByteOrder.h"
#include "skyrim_shared/forms/FormIDStorage.h"
#include "skyrim_shared/forms/TESFile_262b20.h"
#include "skyrim_shared/forms/TESObjectBOOK_280760.h"

class BGSHazard;
class BGSTextureSet;

struct DECAL_DATA_DATA
{
    float         decalMinWidth;   // 00
    float         decalMaxWidth;   // 04
    float         decalMinHeight;  // 08
    float         decalMaxHeight;  // 0C
    float         depth;           // 10
    float         shininess;       // 14
    float         parallaxScale;   // 18
    std::uint8_t  parallaxPasses;  // 1C
    std::uint8_t  flags;           // 1D
    std::uint16_t unk1E;           // 1E
    std::uint32_t color;           // 20
};
static_assert(sizeof(DECAL_DATA_DATA) == 0x24, "DECAL_DATA_DATA size");

struct DecalData
{
    void LoadDecalData(TESFile* a_mod);  // callee at 0x32e070

    DECAL_DATA_DATA data;  // 00
};
static_assert(sizeof(DecalData) == 0x24, "DecalData size");

struct IMPACT_DATA_DATA
{
    // Turns the bytes of each number around, except those of the flags.
    void SwapBytes()
    {
        ByteOrder::Swap(effectDuration);
        ByteOrder::Swap(orient);
        ByteOrder::Swap(angleThreshold);
        ByteOrder::Swap(placementRadius);
        ByteOrder::Swap(soundLevel);
    }

    float         effectDuration;   // 00
    std::uint32_t orient;           // 04
    float         angleThreshold;   // 08
    float         placementRadius;  // 0C
    std::uint32_t soundLevel;       // 10
    std::uint32_t flags;            // 14
};
static_assert(sizeof(IMPACT_DATA_DATA) == 0x18, "IMPACT_DATA_DATA size");

// The impact data of files of an early form version, which still has the decal data in it.
struct OLD_IMPACT_DATA
{
    // Turns the bytes of each number around, those of the decal size first.
    void SwapBytes()
    {
        ByteOrder::Swap(decalMinWidth);
        ByteOrder::Swap(decalMaxWidth);
        ByteOrder::Swap(decalMinHeight);
        ByteOrder::Swap(decalMaxHeight);
        ByteOrder::Swap(effectDuration);
        ByteOrder::Swap(parallaxScale);
        ByteOrder::Swap(orient);
        ByteOrder::Swap(depth);
        ByteOrder::Swap(shininess);
        ByteOrder::Swap(angleThreshold);
        ByteOrder::Swap(placementRadius);
        ByteOrder::Swap(color);
        ByteOrder::Swap(soundLevel);
    }

    float         decalMinWidth;    // 00
    float         effectDuration;   // 04
    float         parallaxScale;    // 08
    std::uint32_t orient;           // 0C
    std::uint8_t  flags;            // 10
    std::uint8_t  parallaxPasses;   // 11
    std::uint16_t unk12;            // 12
    float         decalMaxWidth;    // 14
    float         depth;            // 18
    float         decalMinHeight;   // 1C
    float         decalMaxHeight;   // 20
    float         shininess;        // 24
    float         angleThreshold;   // 28
    float         placementRadius;  // 2C
    std::uint32_t color;            // 30
    std::uint32_t soundLevel;       // 34
};
static_assert(sizeof(OLD_IMPACT_DATA) == 0x38, "OLD_IMPACT_DATA size");

class BGSImpactData :
    public TESForm,  // 00
    public TESModel  // 20
{
public:
    bool Load(TESFile* a_mod) override;  // 06, compared: 0x31d800

    IMPACT_DATA_DATA        data;              // 48
    BGSTextureSet*          decalTextureSet;   // 60
    BGSTextureSet*          decalTextureSet2;  // 68
    BGSSoundDescriptorForm* sound1;            // 70
    BGSSoundDescriptorForm* sound2;            // 78
    BGSHazard*              hazard;            // 80
    DecalData               dData;             // 88
    std::uint32_t           unkAC;             // AC
};
static_assert(sizeof(BGSImpactData) == 0xB0, "BGSImpactData size");
