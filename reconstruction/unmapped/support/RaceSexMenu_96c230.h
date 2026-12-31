// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction from analysis of the pinned image.
// SPDX-License-Identifier: CC0-1.0
// RaceSexMenu, RaceSexMenu::ApplyHeadPartVariant, PlayerCharacter, TESNPC, BGSHeadPart: CRASHLOGGER_PDB(59818@2026.10.24)
// HeadPartArray, RaceSliderData, RaceEntry, RaceEntryArray, g_playerSingleton, GetPlayerBaseNPC, SetHeadPart, RemoveHeadPart, headParts, races, raceIndex, sexIndex, sliders, partType, currentVal, data, size: GUESS(low) STANDIN
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

struct BGSHeadPart;
struct TESNPC;
struct PlayerCharacter;

extern PlayerCharacter* g_playerSingleton;

TESNPC* GetPlayerBaseNPC(PlayerCharacter* a_player);
void SetHeadPart(TESNPC* a_npc, BGSHeadPart* a_part);
void RemoveHeadPart(TESNPC* a_npc, std::uint32_t a_partType);

struct HeadPartArray
{
    BGSHeadPart** data;
    std::uint32_t capacity;
    std::uint32_t unk0C;
    std::uint32_t size;
    std::uint32_t unk14;
};
static_assert(offsetof(HeadPartArray, data) == 0x00, "HeadPartArray::data offset");
static_assert(offsetof(HeadPartArray, size) == 0x10, "HeadPartArray::size offset");
static_assert(sizeof(HeadPartArray) == 0x18, "HeadPartArray size");

struct RaceSliderData
{
    std::uint8_t unk00[0x124];
    std::uint32_t partType;
    std::uint8_t unk128[0x8];
    float currentVal;
    std::uint32_t unk134;
};
static_assert(offsetof(RaceSliderData, partType) == 0x124, "RaceSliderData::partType offset");
static_assert(offsetof(RaceSliderData, currentVal) == 0x130, "RaceSliderData::currentVal offset");
static_assert(sizeof(RaceSliderData) == 0x138, "RaceSliderData size");

struct RaceEntry
{
    std::uint64_t unk00;
    RaceSliderData* sliders;
    std::uint8_t unk10[0x18];
};
static_assert(offsetof(RaceEntry, sliders) == 0x08, "RaceEntry::sliders offset");
static_assert(sizeof(RaceEntry) == 0x28, "RaceEntry size");

struct RaceEntryArray
{
    RaceEntry* data;
    std::uint8_t unk08[0x10];
};
static_assert(offsetof(RaceEntryArray, data) == 0x00, "RaceEntryArray::data offset");
static_assert(sizeof(RaceEntryArray) == 0x18, "RaceEntryArray size");

class RaceSexMenu
{
public:
    void ApplyHeadPartVariant(
        std::uint32_t a_index,
        std::uint32_t a_sliderIndex,
        BGSHeadPart** a_outOldPart,
        BGSHeadPart** a_outNewPart);

    std::uint8_t unk00[0x40];
    HeadPartArray headParts[8];
    std::uint8_t unk100[0x40];
    RaceEntryArray races[2];
    std::uint8_t unk170[0x18];
    std::uint32_t raceIndex;
    std::uint8_t unk18C[0xC];
    std::uint32_t sexIndex;
};
static_assert(offsetof(RaceSexMenu, headParts) == 0x40, "RaceSexMenu::headParts offset");
static_assert(offsetof(RaceSexMenu, races) == 0x140, "RaceSexMenu::races offset");
static_assert(offsetof(RaceSexMenu, raceIndex) == 0x188, "RaceSexMenu::raceIndex offset");
static_assert(offsetof(RaceSexMenu, sexIndex) == 0x198, "RaceSexMenu::sexIndex offset");
