// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESClimate, TESForm, TESModel, TESTexture: EXE_RTTI; the merged headers of TESClimate do not declare its constructor, nor the constructors of its base and members
// TESForm::formType, TESClimate::model, TESClimate::skyTextures, TESClimate::Timing, TESClimate::Timing::Interval, TESClimate::Timing::Interval::begin, TESClimate::Timing::Interval::end, TESClimate::Timing::sunrise, TESClimate::Timing::sunset, TESClimate::Timing::volatility, TESClimate::Timing::moonPhaseLength, TESClimate::timing: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::unk1B, TESForm::unk1C, TESModel::unk24, TESClimate::unk7E, TESClimate::weatherList, kClimateFormType, kDefaultMoonPhaseLength: GUESS(low)
// WeatherList30a150, WeatherList30a150::unk00, WeatherList30a150::unk08: GUESS(low) STANDIN
// TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESModel::model, TESModel::textures, TESModel::addons, TESModel::numTextures, TESModel::numAddons, TESTexture::textureName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG has string and list classes where a plain pointer stands here
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm
{
public:
    TESForm();           // external: 0x1e3020
    virtual ~TESForm();  // external: 0x1e3350

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESModel
{
public:
    TESModel();           // external: 0x1ea8e0
    virtual ~TESModel();  // external: 0x1ea9e0

    const char*   model;        // 08
    void*         textures;     // 10
    void*         addons;       // 18
    std::uint16_t numTextures;  // 20
    std::uint16_t numAddons;    // 22
    std::uint32_t unk24;        // 24
};
static_assert(sizeof(TESModel) == 0x28, "TESModel size");

// A member of two words that is built and destroyed out of line.
class WeatherList30a150
{
public:
    WeatherList30a150();   // external: 0x30a150
    ~WeatherList30a150();  // external: 0x30a190

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(WeatherList30a150) == 0x10, "WeatherList30a150 size");

class TESTexture
{
public:
    TESTexture();           // external: 0x1f2950
    virtual ~TESTexture();  // external: 0x1f2a20

    const char* textureName;  // 08
};
static_assert(sizeof(TESTexture) == 0x10, "TESTexture size");

class TESClimate : public TESForm
{
public:
    struct Timing
    {
        struct Interval
        {
            std::uint8_t begin;  // 0
            std::uint8_t end;    // 1
        };

        Interval     sunrise;          // 0
        Interval     sunset;           // 2
        std::uint8_t volatility;       // 4
        std::uint8_t moonPhaseLength;  // 5
    };

    TESClimate();  // compared: 0x2a5900
    ~TESClimate() override;

    TESModel          model;           // 20
    WeatherList30a150 weatherList;     // 48
    TESTexture        skyTextures[2];  // 58
    Timing            timing;          // 78
    std::uint8_t      unk7E[0x2];      // 7E
};
static_assert(offsetof(TESClimate, skyTextures) == 0x58, "TESClimate::skyTextures offset");
static_assert(offsetof(TESClimate, timing) == 0x78, "TESClimate::timing offset");
static_assert(sizeof(TESClimate) == 0x80, "TESClimate size");

// The form type number a climate carries.
constexpr std::uint8_t kClimateFormType = 0x37;
// The number of days a moon phase lasts until the record is loaded.
constexpr std::uint8_t kDefaultMoonPhaseLength = 3;
