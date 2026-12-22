// Source exposure: mixed (CrashLogger PDB class names; compared function from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RaceSexMenu, PlayerCharacter, TESRace, TESNPC: CRASHLOGGER_PDB(59818@2026.10.24)
// RaceSexSlider, RaceSexCategory, RaceSexCategoryArray, g_playerCharacter, SelectPreset, RefreshPreset, GetSex, GetBaseNPC, GetPreset, ApplyPreset, race, currentPreset, sliders, value, categories, categoryIndex, sexIndex, unk00, unk08, unk10, unk170, unk18C, unk19C, unk200: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESNPC
{
public:
    void ApplyPreset(void* a_preset);
};

class TESRace
{
public:
    void* GetPreset(std::uint32_t a_sex, std::uint32_t a_presetIndex);
};

class PlayerCharacter
{
public:
    std::uint32_t GetSex();
    TESNPC* GetBaseNPC();

    std::uint8_t unk00[0x1F8];   // 000
    TESRace* race;               // 1F8
    std::uint8_t unk200[0x940];  // 200
    void* currentPreset;         // B40
};
static_assert(offsetof(PlayerCharacter, race) == 0x1F8, "PlayerCharacter::race offset");
static_assert(offsetof(PlayerCharacter, currentPreset) == 0xB40, "PlayerCharacter::currentPreset offset");

extern PlayerCharacter* g_playerCharacter;

struct RaceSexSlider
{
    std::uint8_t unk00[0x130];  // 000
    float value;                // 130
    std::uint32_t unk134;       // 134
};
static_assert(sizeof(RaceSexSlider) == 0x138, "RaceSexSlider size");
static_assert(offsetof(RaceSexSlider, value) == 0x130, "RaceSexSlider::value offset");

struct RaceSexCategory
{
    std::uint8_t unk00[0x08];  // 00
    RaceSexSlider* sliders;    // 08
    std::uint8_t unk10[0x18];  // 10
};
static_assert(sizeof(RaceSexCategory) == 0x28, "RaceSexCategory size");
static_assert(offsetof(RaceSexCategory, sliders) == 0x08, "RaceSexCategory::sliders offset");

struct RaceSexCategoryArray
{
    RaceSexCategory* categories;  // 00
    std::uint8_t unk08[0x10];     // 08
};
static_assert(sizeof(RaceSexCategoryArray) == 0x18, "RaceSexCategoryArray size");

class RaceSexMenu
{
public:
    void SelectPreset(float a_presetValue, std::uint32_t a_sliderIndex);  // compared: 0x96cf10
    void RefreshPreset(void* a_preset);

    std::uint8_t unk00[0x140];             // 000
    RaceSexCategoryArray sexArrays[2];     // 140
    std::uint8_t unk170[0x18];             // 170
    std::uint32_t categoryIndex;           // 188
    std::uint8_t unk18C[0x0C];             // 18C
    std::uint32_t sexIndex;                // 198
    std::uint8_t unk19C[0x0C];             // 19C
};
static_assert(offsetof(RaceSexMenu, sexArrays) == 0x140, "RaceSexMenu::sexArrays offset");
static_assert(offsetof(RaceSexMenu, categoryIndex) == 0x188, "RaceSexMenu::categoryIndex offset");
static_assert(offsetof(RaceSexMenu, sexIndex) == 0x198, "RaceSexMenu::sexIndex offset");
static_assert(sizeof(RaceSexMenu) == 0x1A8, "RaceSexMenu size");
