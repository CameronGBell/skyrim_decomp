// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB names, merged units of this project, community declarations, RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// Adapted bodies: CellFlagBit follows the by-value bit test of the merged unit reconstruction/skyrim_shared/world/TESObjectCELL.h (TestBit); none from outside this project.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL: EXE_RTTI
// TESObjectCELL::GetOwner, cellFlags: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectCELL::IsOffLimitsTo, TESObjectCELL::AllowsVisitor, TESObjectCELL::IsPublicOrHandChanged, CellFlagBit, g_playerCharacterSingleton, g_actor31df300, kPublicAreaBit, kHandChangedBit, unk20, unk42, visitor, cellBits, flags, bit: GUESS(low)
// Actor: EXE_RTTI; through skyrim_shared/actors/Actor_6d32c0.h
// TESForm: EXE_RTTI; the name this unit was drafted with; declared in the included skyrim_shared/forms/TESForm.h, which names its own source
// PlayerCharacter: EXE_RTTI; through skyrim_shared/actors/PlayerCharacter_741580.h
// playerFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/actors/PlayerCharacter_741580.h
// PlayerFlags::tutorialFlags: GUESS(low); through skyrim_shared/actors/PlayerCharacter_741580.h
#pragma once

#include "../actors/PlayerCharacter_741580.h"

#include <cstddef>
#include <cstdint>

extern PlayerCharacter* g_playerCharacterSingleton;
// Guess: an actor the game keeps in a global; the check below skips it unless the player status bit is set.
extern Actor* g_actor31df300;

// A cell flag bit test by bit index, taking the flag word by value.
inline bool CellFlagBit(std::uint32_t flags, std::uint32_t bit)
{
    return ((flags >> bit) & 1) != 0;
}

class TESObjectCELL : public TESForm
{
public:
    enum : std::uint32_t
    {
        kPublicAreaBit = 5,
        kHandChangedBit = 6
    };

    TESForm* GetOwner();
    // Guess: whether the owner lets this actor in.
    bool AllowsVisitor(Actor* visitor);
    bool IsOffLimitsTo(Actor* visitor);

    bool IsPublicOrHandChanged() const
    {
        std::uint16_t cellBits = cellFlags;
        if (CellFlagBit(cellBits, kPublicAreaBit)) {
            return true;
        }
        if (CellFlagBit(cellBits, kHandChangedBit)) {
            return true;
        }
        return false;
    }

    std::uint8_t unk20[0x20];
    // 40
    std::uint16_t cellFlags;
    std::uint8_t unk42[0x6];
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "cell flags sit at 0x40");
