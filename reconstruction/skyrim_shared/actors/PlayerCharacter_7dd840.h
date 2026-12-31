// Source exposure: mixed (community declarations, CrashLogger PDB names, RTTI, the pinned image, sibling comparisons and the shared Fallout 4 sibling point type).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0). The compiled body comes from gamebryo/nimain/NiPoint3_f23b90.h.
// a_newPosition, position, controller, noSim, keepHeight: GUESS(low)
// bhkCharacterController: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// bhkCharacterController::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); flags at 0x218 (RE/B/bhkCharacterController.h)
// BGSFootIkRaycastInterfaceDB: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger places the callee at 0x54abe0 on it
// BGSFootIkRaycastInterfaceDB::Function54abe0, g_footIkSingleton: GUESS(low); the callee fills a flag for the player; the global is named as in the merged unit unmapped/support/BGSFootIkRaycastInterfaceDB_54a170.h
// kNoSimBit: GUESS(low); the bit index of the flag CommonLibSSE-NG names CHARACTER_FLAGS::kNoSim (bit 17)
// bhkCharacterController::unk00: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (as cited by the merged unit bsscript/GameFunctions_3678f0.h; not opened while drafting; nothing was adapted from it; CC0-1.0). The compiled body comes from gamebryo/nimain/NiPoint3_f23b90.h.
// PlayerCharacter::Function7dd840: GUESS(low); CrashLogger calls it sub_140731A50, an old-build address that carries no name; through skyrim_shared/actors/PlayerCharacter_741580.h
// TESObjectREFR::data, OBJ_REFR::location: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// NiPoint3::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name this unit was drafted with; declared in the included gamebryo/nimain/NiPoint3_f23b90.h
// PlayerCharacter: CRASHLOGGER_PDB(59818@2026.10.24); the name this unit was drafted with; declared in the included skyrim_shared/actors/PlayerCharacter_741580.h, which names its own source
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// NiPoint3: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name this unit was drafted with; declared in the included gamebryo/nimain/NiPoint3_f23b90.h, which names its own source
// NiPoint3: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through gamebryo/nimain/NiPoint3_f23b90.h
// OBJ_REFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// GetCharController: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/actors/Actor_6d32c0.h
// SetPosition: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
#pragma once

#include "PlayerCharacter_741580.h"

#include <cstddef>
#include <cstdint>

static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// The bit of the character controller flags that the height correction is skipped for.
constexpr std::uint32_t kNoSimBit = 17;

class bhkCharacterController
{
public:
    std::uint8_t  unk00[0x218];  // 000
    std::uint32_t flags;         // 218
};
static_assert(offsetof(bhkCharacterController, flags) == 0x218, "bhkCharacterController::flags offset");

class BGSFootIkRaycastInterfaceDB
{
public:
    void Function54abe0(PlayerCharacter*, bool*);  // callee at 0x54abe0
};

extern BGSFootIkRaycastInterfaceDB* g_footIkSingleton;
