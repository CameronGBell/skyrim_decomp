// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: the struct was moved here from skyrim_shared/forms/BGSHazard_2622f0.h, unchanged, so that a unit with another view of TESForm can use it.
// BGSHazardData, limit, radius, lifetime, imageSpaceRadius, targetInterval, flags, spell, light, impactDataSet, sound: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSImpactDataSet, BGSSoundDescriptorForm, MagicItem, TESObjectLIGH: STANDIN EXE_RTTI; only declared here
#pragma once

#include <cstddef>
#include <cstdint>

class BGSImpactDataSet;
class BGSSoundDescriptorForm;
class MagicItem;
class TESObjectLIGH;

// What a hazard does.
// guess: the four references hold form IDs until the form is initialized.
struct BGSHazardData
{
    std::uint32_t           limit;             // 00
    float                   radius;            // 04
    float                   lifetime;          // 08
    float                   imageSpaceRadius;  // 0C
    float                   targetInterval;    // 10
    std::uint32_t           flags;             // 14
    MagicItem*              spell;             // 18
    TESObjectLIGH*          light;             // 20
    BGSImpactDataSet*       impactDataSet;     // 28
    BGSSoundDescriptorForm* sound;             // 30
};
static_assert(sizeof(BGSHazardData) == 0x38, "BGSHazardData size");
