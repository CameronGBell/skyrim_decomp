// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESObjectREFR, TESObjectREFR::sub_14033A4C0: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFRForm, TESObjectREFRTraits, TESObjectREFRExtras, HasTrait, GetParent, GetPrimary, GetFallback, UseExtraForm, unknown00, unknown18, unknown1B, unknown48, formID, type, traits, baseForm, extras: GUESS(low)
#pragma once

struct TESObjectREFRForm;

struct TESObjectREFRTraits
{
    bool HasTrait(unsigned index) const;
    TESObjectREFRForm* GetParent() const;
};

struct TESObjectREFRForm
{
    unsigned char unknown00[0x14];
    unsigned formID;
    unsigned char unknown18[2];
    unsigned char type;
    unsigned char unknown1B[0x15];
    TESObjectREFRTraits traits;
};

struct TESObjectREFRExtras
{
    TESObjectREFRForm* GetPrimary() const;
    TESObjectREFRForm* GetFallback() const;
};

class TESObjectREFR
{
public:
    unsigned sub_14033A4C0() const;
    bool UseExtraForm() const;

    unsigned char unknown00[0x40];
    TESObjectREFRForm* baseForm;
    unsigned char unknown48[0x28];
    TESObjectREFRExtras extras;
};
