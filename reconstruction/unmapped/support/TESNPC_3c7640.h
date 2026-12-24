// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESNPC, TESNPC::SaveGame, BGSSaveFormBuffer, playerSkills, values, offsets, health, magicka, stamina, npcClass, originalRace, headRelatedData, hairColor, faceDetails, headParts, numHeadParts, bodyTintColor, faceData, morphs, parts, defaultOutfit, sleepOutfit, tintLayers: CRASHLOGGER_PDB(59818@2026.10.24)
// TESNPCSaveSkills, TESNPCSkillData, TESNPCHeadData, TESNPCFaceData, TESNPCTint, TESNPCDefaultFace, TESNPCSaveBase, TESNPCWrite, TESNPCWriteForm, TESNPCWriteCount, TESNPCChanged, flags, prefix, baseFlags, beforeRace, race, beforeSkills, distance, extra, skillRecordExtra, reserved, beforeOriginal, beforeOutfits, beforeParts, beforeTint, beforeFace, red, green, blue, TESNPCPackColor: GUESS(low)
#pragma once

#include <cstdint>

#pragma pack(push, 1)
struct BGSSaveFormBuffer
{
    std::uint8_t prefix[0x1B];
    std::uint32_t flags;

    bool TESNPCChanged(unsigned bit) const { return (flags >> bit) & 1; }
    void TESNPCWrite(const void*, unsigned, unsigned, unsigned = 0);
    void TESNPCWriteForm(const void*, unsigned = 0);
    void TESNPCWriteCount(unsigned);
};
#pragma pack(pop)

struct TESNPCSkillData
{
    std::uint8_t values[18], offsets[18];
    std::uint16_t health, magicka, stamina, distance;
};

struct TESNPCSaveSkills
{
    std::uint8_t values[18], offsets[18];
    std::uint16_t health, magicka, stamina;
    float distance;
    std::uint8_t extra;
};

struct TESNPCHeadData
{
    void* hairColor;
    void* faceDetails;
};

struct TESNPCFaceData
{
    float morphs[19];
    int parts[4];
};

struct TESNPCTint
{
    std::uint8_t red, green, blue;
};

static inline unsigned TESNPCPackColor(unsigned red, unsigned green, unsigned blue)
{
    return red | (green * 256u) | (blue * 65536u);
}

extern TESNPCFaceData TESNPCDefaultFace;

struct TESNPC
{
    std::uint8_t prefix[0x38];
    std::uint32_t baseFlags;
    std::uint8_t beforeRace[0x158 - 0x3C];
    void* race;
    std::uint8_t beforeSkills[0x30];
    TESNPCSkillData playerSkills;
    std::uint32_t reserved;
    void* npcClass;
    TESNPCHeadData* headRelatedData;
    std::uint8_t beforeOriginal[0x18];
    void* originalRace;
    std::uint8_t beforeOutfits[0x28];
    void* defaultOutfit;
    void* sleepOutfit;
    std::uint8_t beforeParts[0x10];
    void** headParts;
    std::uint8_t numHeadParts;
    std::uint8_t skillRecordExtra;
    std::uint8_t beforeTint[4];
    TESNPCTint bodyTintColor;
    std::uint8_t beforeFace[0xF];
    TESNPCFaceData* faceData;
    void* tintLayers;

    void TESNPCSaveBase(BGSSaveFormBuffer*);
    void SaveGame(BGSSaveFormBuffer*);
};
static_assert(sizeof(TESNPC) == 0x268, "NPC layout size");
static_assert(sizeof(TESNPCSaveSkills) == 52, "skill record size");
