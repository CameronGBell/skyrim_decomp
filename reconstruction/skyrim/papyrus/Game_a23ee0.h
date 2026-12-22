// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::Game::DisablePlayerControls, ControlMap::ToggleControls: CRASHLOGGER_PDB(59818@2026.10.24)
// ControlMap, UserEvents, UserEvents::USER_EVENT_FLAG, UEFlag, kNone, kMovement, kLooking, kFighting, kSneaking, kMainFour, kJumping, a_flags, a_enable, PlayerControls, MenuControls, StaticFunctionTag: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// VM: GUESS(low) STANDIN; the script machine, under the short name other papyrus units here use
// g_controlMap31a5690, g_playerControls31a5698, g_global31dfd78: GUESS(low); the names most merged units use for these globals
// PlayerControls::Function7ae150, PlayerControls::Function7ae890: GUESS(low); the names the merged units skyrim/controls/PlayerControls_7ae150.h and PlayerControls_7ae890.h use
// PlayerControls::unk00, PlayerControls::povLocks, MenuControls::Function95f780, g_byte3258ec4, a_arg3, a_value, a_left, a_right, operator|, operator|=, a_movement, a_fighting, a_camSwitch, a_looking, a_sneaking, a_menu, a_activate, a_journalTabs, a_disablePOVType, flags: GUESS(low); povLocks is at 0x4C, where NG places PlayerControlsData::povScriptMode and povBeastMode
#pragma once

#include <cstddef>
#include <cstdint>

struct StaticFunctionTag;
class VM;

struct UserEvents
{
public:
    enum class USER_EVENT_FLAG
    {
        kNone = 0,
        kMovement = 1 << 0,
        kLooking = 1 << 1,
        kFighting = 1 << 6,
        kSneaking = 1 << 7,
        kMainFour = 1 << 8,
        kJumping = 1 << 10
    };
};

using UEFlag = UserEvents::USER_EVENT_FLAG;

// The union of two control flag sets.
inline UEFlag operator|(UEFlag a_left, UEFlag a_right)
{
    return static_cast<UEFlag>(static_cast<std::uint32_t>(a_left) | static_cast<std::uint32_t>(a_right));
}

// Adds a control flag set to another.
inline UEFlag& operator|=(UEFlag& a_left, UEFlag a_right)
{
    a_left = a_left | a_right;
    return a_left;
}

class ControlMap
{
public:
    void ToggleControls(UEFlag a_flags, bool a_enable, bool a_arg3);  // compared callee: 0xcefaa0
};

class PlayerControls
{
public:
    void Function7ae150(std::uint8_t a_value);  // compared callee: 0x7ae150
    void Function7ae890();                      // compared callee: 0x7ae890

    std::uint8_t unk00[0x4C];   // 00
    bool         povLocks[2];  // 4C
};
static_assert(offsetof(PlayerControls, povLocks) == 0x4C, "PlayerControls::povLocks offset");

class MenuControls
{
public:
    void Function95f780();  // compared callee: 0x95f780
};

extern ControlMap*     g_controlMap31a5690;
extern PlayerControls* g_playerControls31a5698;
extern MenuControls*   g_global31dfd78;
extern bool            g_byte3258ec4;

namespace papyrus
{
    class Game
    {
    public:
        static void DisablePlayerControls(VM* a_vm, std::uint32_t a_stackId, StaticFunctionTag* a_tag, bool a_movement, bool a_fighting, bool a_camSwitch, bool a_looking, bool a_sneaking, bool a_menu, bool a_activate, bool a_journalTabs, std::int32_t a_disablePOVType);
    };
}
