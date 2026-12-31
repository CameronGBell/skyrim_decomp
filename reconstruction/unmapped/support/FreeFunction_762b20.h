// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing, sibling source, RTTI).
// Code origin: original reconstruction from the pinned image listing
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function762b20, Function762ac0, Function762a20, Function762950, g_flag20b7508, g_flag3244a82, g_point3244c90, a_object, a_value, kNearSquared: GUESS(low)
// Obj762ac0: STANDIN GUESS(low); partial view, only what this function uses
// Actor::IsOnFlyingMount: CRASHLOGGER_PDB(59818@2026.10.24); through skyrim_shared/actors/Actor_6d32c0.h
// Actor::Function6d32c0: GUESS(low) STANDIN CRASHLOGGER_PDB(59818@2026.10.24); through skyrim_shared/actors/Actor_6d32c0.h. The CrashLogger names call it Actor::GetMount, the name of the merged unit at 0x6d3890.
// OBJ_REFR::location: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// Function75e250, g_player3230778: GUESS(low); through skyrim_shared/actors/PlayerCharacter_741580.h
// NiPoint3: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; the name this unit was drafted with; declared in the included gamebryo/nimain/NiPoint3_f23b90.h, which names its own source
// NiPoint3: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through gamebryo/nimain/NiPoint3_f23b90.h
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/actors/Actor_6d32c0.h
// PlayerCharacter: EXE_RTTI; through skyrim_shared/actors/PlayerCharacter_741580.h
// NiPointer, BSPointerHandle, BSPointerHandleManagerInterface: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/BSPointerHandleLookup.h
// BSPointerHandleSmartPointer: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through skyrim_shared/refs/BSPointerHandleLookup.h
// TESObjectREFR::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// PlayerCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name this unit was drafted with; declared in the included skyrim_shared/actors/PlayerCharacter_741580.h, which names its own source
#pragma once

#include "../../skyrim_shared/actors/PlayerCharacter_741580.h"

#include <cstdint>

struct Obj762ac0
{
    void Function762ac0();  // callee at 0x762ac0, declared only
};

extern bool             g_flag20b7508;   // 0x20b7508
extern bool             g_flag3244a82;   // 0x3244a82
extern NiPoint3         g_point3244c90;  // 0x3244c90

void Function762a20();                    // callee at 0x762a20, declared only
void Function762950(std::uint32_t a_value);  // callee at 0x762950, declared only

void Function762b20(Obj762ac0* a_object, bool a_value);
