// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PlayerRegionState, BGSLoadGameBuffer::ReadFormID, TESForm::LookupByID, TESForm, TESRegion, TESWeather, TESRegion::SetCurrentWeather: CRASHLOGGER_PDB(59818@2026.10.24)
// sub_1406D2800, LoadBuffer779a10, LookupForm779a10: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm
{
public:
    virtual ~TESForm();
};

class TESWeather : public TESForm
{
};

class TESRegion : public TESForm
{
public:
    void SetCurrentWeather(TESWeather* a_weather);
};

class LoadBuffer779a10
{
public:
    void ReadFormID(std::uint32_t* a_outId);
};

TESForm* LookupForm779a10(std::uint32_t a_formId);

class PlayerRegionState
{
public:
    void sub_1406D2800(LoadBuffer779a10* a_buffer);  // compared: 0x779a10

    std::uint8_t unk00[0x48];  // +0x00
    TESRegion* field48;        // +0x48
};
static_assert(offsetof(PlayerRegionState, field48) == 0x48, "PlayerRegionState::field48 offset mismatch");
