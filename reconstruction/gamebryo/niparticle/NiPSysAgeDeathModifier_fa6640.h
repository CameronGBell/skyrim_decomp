// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysAgeDeathModifier, NiPSysSpawnModifier: EXE_RTTI
// NiPSysModifier: EXE_RTTI COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; through gamebryo/niparticle/NiPSysModifier.h
// NiObject::IsEqual: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through gamebryo/niparticle/NiPSysModifier.h
// NiPSysModifier::IsEqual: CRASHLOGGER_PDB(59818@2026.10.24)
// spawnOnDeath, pad31, spawnModifier: GUESS(low)
#pragma once

#include <cstdint>
#include "NiPSysModifier.h"


class NiPSysSpawnModifier;

class NiPSysAgeDeathModifier : public NiPSysModifier
{
public:
    bool IsEqual(NiObject* a_object) override;  // compared: 0xfa6640

    bool                 spawnOnDeath;   // 30
    std::uint8_t         pad31[7];       // 31
    NiPSysSpawnModifier* spawnModifier;  // 38
};

// Only its NiObject interface is used here.
class NiPSysSpawnModifier : public NiObject
{
};
