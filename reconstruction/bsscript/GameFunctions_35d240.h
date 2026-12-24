// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::UpdateLevel: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// Script: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward-declared only, the type of a handler parameter
// Actor, PlayerCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// Actor::GetLevel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared as the merged header skyrim_shared/actors/Actor.h declares the callee at 0x6797a0
// Holder9c0, PlayerCharacter::holder9C0, Holder9c0::Function78e250: STANDIN GUESS(low); named as in the merged unit skyrim_shared/actors/PlayerCharacter_7415a0.h, the player member at 0x9C0 and its test at 0x78e250
// Holder9c0::Function78e270, Holder9c0::Function78e320, a_flag: GUESS(low); called on the same member while that test holds, presumably to raise the player one level at a time
// PlayerCharacter::unk000, oldLevel, newLevel, holder: GUESS(low)
// g_player3230778: GUESS(low); the player reference, typed as in the merged units
// g_format183e628: GUESS(low); the console message given the old and the new level
// Script_tls_0x600, g_31dfb70: GUESS(low); declared as in the merged unit skyrim_shared/conditions/Script.h (the console-mode flag and the console log pointer)
// ConsoleLog, ConsoleLog::Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../skyrim/interface/ConsoleLog_90f1b0.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class TESObjectREFR;
class Script;

class Holder9c0
{
public:
    bool Function78e250();               // compared callee: 0x78e250
    void Function78e270();               // compared callee: 0x78e270
    void Function78e320(bool a_flag);    // compared callee: 0x78e320
};

class Actor
{
public:
    std::uint16_t GetLevel() const;  // compared callee: 0x6797a0
};

class PlayerCharacter : public Actor
{
public:
    std::uint8_t unk000[0x9C0];  // 000
    Holder9c0*   holder9C0;      // 9C0
};
static_assert(offsetof(PlayerCharacter, holder9C0) == 0x9C0, "PlayerCharacter::holder9C0 offset");

extern PlayerCharacter*           g_player3230778;
extern __declspec(thread) bool Script_tls_0x600;
extern ConsoleLog*                g_31dfb70;
extern const char                g_format183e628[];

class GameFunctions
{
public:
    static bool UpdateLevel(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR*, TESObjectREFR*, Script*, ScriptLocals*,
                            double&, std::uint32_t&);
};
