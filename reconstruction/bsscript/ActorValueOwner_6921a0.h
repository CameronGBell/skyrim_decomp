// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// The types here are stand-ins shared by the units that include this header, not the project's owner definitions.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorValueOwner, ModBaseActorValue: CRASHLOGGER_PDB(59818@2026.10.24)
// GetActorValue, GetBaseActorValue, GetPermanentActorValue, RestoreActorValue, SetBaseActorValue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IVirtualMachine: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../skyrim_shared/actors/ActorBase.h"

namespace BSScript
{
    class IVirtualMachine;
}

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();
    virtual float GetActorValue(std::int32_t a_av);
    virtual float GetPermanentActorValue(std::int32_t a_av);
    virtual float GetBaseActorValue(std::int32_t a_av);
    virtual void SetBaseActorValue(std::int32_t a_av, float a_value);
    virtual void ModBaseActorValue(std::int32_t a_av, float a_value);
    virtual void RestoreActorValue(std::uint32_t a_modifier, std::int32_t a_av, float a_value);
};
