// Source exposure: mixed (community declarations; the pinned image listing; sources of skyrim_shared/pathfinding/BSPathingLocation.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations through BSPathingLocation.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// PlayerCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR, Actor, Character: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPathingLocation: from skyrim_shared/pathfinding/BSPathingLocation.h, labelled there
// Function74b720, unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk98, unk2B0, PathLockData74b720, PathingMgr74b720, MakeFromPlayer, MakeFromRef, RequestPath, g_player74b720, g_pathing74b720, g_lockVal74b720, RefQuery74b720, RefAction74b720, a_ref, a_arg, a_flag, a_target, a_val, a_from, a_to, a_lock, a_mode, a_extra, objFrom, objTo, lockData, val: GUESS(low)
#pragma once

#include <cstdint>
#include "declarations/TESForm.h"
#include "skyrim_shared/pathfinding/BSPathingLocation.h"

class TESObjectREFR;
class PlayerCharacter;

struct PathLockData74b720
{
    PathLockData74b720(const std::uint32_t& a_val, bool a_flag);  // 0x4e2480
    ~PathLockData74b720();                                         // 0x4e2550

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
};
static_assert(sizeof(PathLockData74b720) == 0x48, "PathLockData74b720 size");

struct PathingMgr74b720
{
    BSPathingLocation MakeFromPlayer(PlayerCharacter* a_target);  // 0x4d71a0
    BSPathingLocation MakeFromRef(TESObjectREFR* a_target);       // 0x4d7280
    bool RequestPath(BSPathingLocation* a_from, BSPathingLocation* a_to, void* a_arg,
        PathLockData74b720* a_lock, std::uint32_t a_mode, bool a_extra);  // 0x4d9c30
};

extern PlayerCharacter* g_player74b720;
extern PathingMgr74b720* g_pathing74b720;
extern std::uint32_t g_lockVal74b720;

void* RefQuery74b720(TESObjectREFR* a_ref);  // 0x2f3d30
void RefAction74b720(void* a_arg);           // 0x4e6c70

class TESObjectREFR : public TESForm
{
public:
    std::uint8_t unk20[0x78];  // 20
};
static_assert(sizeof(TESObjectREFR) == 0x98, "TESObjectREFR size");

class Actor : public TESObjectREFR
{
public:
    std::uint8_t unk98[0x218];  // 98
};
static_assert(sizeof(Actor) == 0x2B0, "Actor size");

class Character : public Actor
{
public:
};
static_assert(sizeof(Character) == 0x2B0, "Character size");

class PlayerCharacter : public Character
{
public:
    void Function74b720(TESObjectREFR* a_ref, void* a_arg, bool a_flag);  // compared: 0x74b720

    std::uint8_t unk2B0[0x930];  // 2B0
};
static_assert(sizeof(PlayerCharacter) == 0xBE0, "PlayerCharacter size");
