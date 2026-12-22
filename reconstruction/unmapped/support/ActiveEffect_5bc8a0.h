// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// ActiveEffect, ActiveEffect::Func12_14053F5F0: CRASHLOGGER_PDB(59818@2026.10.24)
// ActiveEffectDefinition, ActiveEffectEntry, ActiveEffectName, ActiveEffectFormat, g_activeEffectFormat, unknown00, unknown50, flags, HidesDuration, HidesMagnitude, definition, entry, duration, GetName, Data, GetMagnitude: GUESS(low)
#pragma once

extern const char g_activeEffectFormat[];
extern void ActiveEffectFormat(char* buffer, unsigned size, const char* format, ...);

struct ActiveEffectDefinition
{
    unsigned char unknown00[0x68];
    unsigned flags;

    bool HidesDuration() const { return (flags & 0x200) != 0; }
    bool HidesMagnitude() const { return (flags & 0x400) != 0; }
};

struct ActiveEffectName
{
    const char* Data() const;
};

struct ActiveEffectEntry
{
    unsigned char unknown00[0x10];
    ActiveEffectDefinition* definition;

    const ActiveEffectName& GetName() const;
};

class ActiveEffect
{
public:
    int Func12_14053F5F0(const ActiveEffect* other) const;  // compared: 0x5bc8a0

private:
    float GetMagnitude() const;

    unsigned char unknown00[0x48];
    ActiveEffectEntry* entry;
    unsigned char unknown50[0x24];
    float duration;
};
