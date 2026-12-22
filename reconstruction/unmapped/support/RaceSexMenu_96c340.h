// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// RaceSexMenu, RaceSexMenu::sub_1408B4580: CRASHLOGGER_PDB(59818@2026.10.24)
// RaceTintColor, RaceTintAsset, RaceTintMask, RaceFaceGen, RaceSexPlayer, gRaceSexPlayer, RaceSliderEntry, RaceCategoryData, RaceSexArray: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct RaceTintColor
{
    std::uint8_t unk00[0x30];
    std::uint32_t color30;
};
static_assert(offsetof(RaceTintColor, color30) == 0x30, "color30 offset");

struct RaceTintAsset
{
    std::uint8_t unk00[0x20];
    RaceTintColor** colors20;
    std::uint8_t unk28[0x08];
    std::uint32_t colorCount30;
    std::uint32_t unk34;
    std::uint32_t* presets38;
    std::uint8_t unk40[0x08];
    std::uint32_t presetCount48;
};
static_assert(offsetof(RaceTintAsset, colors20) == 0x20, "colors20 offset");
static_assert(offsetof(RaceTintAsset, colorCount30) == 0x30, "colorCount30 offset");
static_assert(offsetof(RaceTintAsset, presets38) == 0x38, "presets38 offset");
static_assert(offsetof(RaceTintAsset, presetCount48) == 0x48, "presetCount48 offset");

struct RaceTintMask
{
    std::uint8_t unk00[0x08];
    std::uint32_t color08;
    std::uint32_t preset0C;
};
static_assert(offsetof(RaceTintMask, color08) == 0x08, "color08 offset");
static_assert(offsetof(RaceTintMask, preset0C) == 0x0C, "preset0C offset");

class RaceFaceGen
{
public:
    RaceTintAsset* GetTintAsset(std::uint32_t sex, std::uint32_t tintType, std::uint32_t index);
};

class RaceSexPlayer
{
public:
    RaceTintMask* GetTintMask(std::uint32_t tintType, std::uint32_t index);
    std::uint32_t GetSex();

    std::uint8_t unk00[0x1F8];
    RaceFaceGen* faceGen1F8;
};
static_assert(offsetof(RaceSexPlayer, faceGen1F8) == 0x1F8, "faceGen1F8 offset");

extern RaceSexPlayer* gRaceSexPlayer;

struct RaceSliderEntry
{
    std::uint8_t unk00[0x124];
    std::uint32_t tintType124;
    std::uint8_t unk128[0x08];
    float sliderValue130;
    std::uint32_t unk134;
};
static_assert(offsetof(RaceSliderEntry, tintType124) == 0x124, "tintType124 offset");
static_assert(offsetof(RaceSliderEntry, sliderValue130) == 0x130, "sliderValue130 offset");
static_assert(sizeof(RaceSliderEntry) == 0x138, "RaceSliderEntry size");

struct RaceCategoryData
{
    std::uint8_t unk00[0x08];
    RaceSliderEntry* sliders08;
    std::uint8_t unk10[0x18];
};
static_assert(offsetof(RaceCategoryData, sliders08) == 0x08, "sliders08 offset");
static_assert(sizeof(RaceCategoryData) == 0x28, "RaceCategoryData size");

struct RaceSexArray
{
    RaceCategoryData* categories00;
    std::uint8_t unk08[0x10];
};
static_assert(sizeof(RaceSexArray) == 0x18, "RaceSexArray size");

class RaceSexMenu
{
public:
    void sub_1408B4580(std::uint32_t sliderValue, std::uint32_t sliderIndex);

    std::uint8_t unk00[0x140];
    RaceSexArray sexArrays140[3];
    std::uint32_t raceIndex188;
    std::uint8_t unk18C[0x0C];
    std::uint32_t sexIndex198;
};
static_assert(offsetof(RaceSexMenu, sexArrays140) == 0x140, "sexArrays140 offset");
static_assert(offsetof(RaceSexMenu, raceIndex188) == 0x188, "raceIndex188 offset");
static_assert(offsetof(RaceSexMenu, sexIndex198) == 0x198, "sexIndex198 offset");
