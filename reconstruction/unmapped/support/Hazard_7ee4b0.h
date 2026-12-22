// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Hazard, Hazard::ReadFromSaveGame, age, lifetime, magnitude, flags: CRASHLOGGER_PDB(59818@2026.10.24)
// HazardSaveBuffer, HazardSaveBuffer::~HazardSaveBuffer, Version, Read, ReadId, TESForm, TESForm::~TESForm, BGSHazard, Actor, unknown08, referenceFlags, HazardLookup, HazardMakeHandle, HazardInvalidHandle, ReadBase, unknown00, ownerHandle, targetTimer, radius, definition, unknownC8: GUESS(low)
#pragma once

#include <cstddef>

struct HazardSaveBuffer
{
    virtual ~HazardSaveBuffer();
    virtual unsigned char Version() const;
    void Read(void* destination, unsigned size, unsigned elementSize);
    bool ReadId(unsigned& id);
};

class TESForm
{
public:
    virtual ~TESForm();
};

class BGSHazard : public TESForm {};
class Actor : public TESForm
{
public:
    unsigned char unknown08[0x20];
    unsigned referenceFlags;
};

extern TESForm* HazardLookup(unsigned id);
extern void HazardMakeHandle(unsigned& handle, Actor* owner);
extern unsigned HazardInvalidHandle;

class Hazard
{
public:
    void ReadFromSaveGame(HazardSaveBuffer* buffer);
    void ReadBase(HazardSaveBuffer* buffer);

    unsigned char unknown00[0xa8];
    unsigned ownerHandle;
    float age;
    float lifetime;
    float targetTimer;
    float radius;
    float magnitude;
    BGSHazard* definition;
    unsigned char unknownC8[0x14];
    unsigned flags;
};

static_assert(offsetof(Hazard, flags) == 0xdc, "saved flags offset");
