// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units of this project: the included headers; the pinned image listing).
// Code origin: declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BGSEncounterZone, Load, ENCOUNTER_ZONE_DATA, zoneOwner, location, ownerRank, minLevel, flags, maxLevel, BGSLocation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk14: GUESS(low)
// BGSEncounterZone::Load: CRASHLOGGER_PDB(59818@2026.10.24)
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/AutoScrapBuffer_117f070.h"
#include "skyrim_shared/forms/TESFile_262b20.h"
#include "skyrim_shared/forms/TESForm_262b20.h"
#include "unmapped/support/ChunkReader.h"

class BGSLocation;

struct ENCOUNTER_ZONE_DATA
{
    TESForm*      zoneOwner;  // 00
    BGSLocation*  location;   // 08
    std::uint8_t  ownerRank;  // 10
    std::uint8_t  minLevel;   // 11
    std::uint8_t  flags;      // 12
    std::uint8_t  maxLevel;   // 13
    std::uint32_t unk14;      // 14
};
static_assert(sizeof(ENCOUNTER_ZONE_DATA) == 0x18, "ENCOUNTER_ZONE_DATA size");

// Partial view: what the game keeps about the zone after the record is not declared.
class BGSEncounterZone : public TESForm
{
public:
    bool Load(TESFile* a_mod) override;  // 06, compared: 0x28f600

    ENCOUNTER_ZONE_DATA data;  // 20
};
static_assert(offsetof(BGSEncounterZone, data) == 0x20, "BGSEncounterZone::data offset");
