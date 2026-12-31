// Source exposure: mixed (target observations; permitted sibling naming hints, CrashLogger PDB names).
// Code origin: original; observed virtual dispatch and labelled names
// SPDX-License-Identifier: CC0-1.0
// MagicCaster, MagicCaster::GetCasterObjectReference: CRASHLOGGER_PDB(59818@2026.10.24)
// GetCasterStatsObject, GetCasterAsActor: SIBLING(fo4-private@1b765c70, author-permission)
// MagicCaster unused virtual slots: GUESS(low) STANDIN
// MagicCaster virtual slot offsets: OBSERVED
// TESObjectREFR: GUESS(low) STANDIN; the name this unit was drafted with; declared in the included skyrim_shared/refs/TESObjectREFR_2e6f30.h, which names its own source
// Actor: GUESS(low) STANDIN; the name this unit was drafted with; declared in the included skyrim_shared/actors/Actor_6d32c0.h, which names its own source
#pragma once

#include "../../skyrim_shared/actors/Actor_6d32c0.h"

class MagicCaster
{
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Unknown10();
    virtual TESObjectREFR* GetCasterStatsObject() const;
    virtual Actor* GetCasterAsActor() const;
    TESObjectREFR* GetCasterObjectReference(Actor** outActor) const;
};
