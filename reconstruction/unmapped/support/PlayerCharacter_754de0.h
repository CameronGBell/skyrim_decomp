// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// PlayerCharacter, PlayerCharacter::UpdateRefLight_1406AD800: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerLightForm, PlayerLightExtra, PlayerLightEntry, PlayerLightData, PlayerLightNode, PlayerLightView, PlayerLightDispatch, PlayerLightProcess, PlayerLightSlot, PlayerLightManager, PlayerLightEquipped, PlayerLightRemaining, PlayerLightSetRemaining, PlayerLightLeftSlot, PlayerLightRightSlot, PlayerLightUnequip, PlayerLightGetData, PlayerLightSetNode, PlayerLightUpdate, g_playerLightOwner, g_playerLightManager, g_playerLightDelta, dispatch, extra, process, firstPerson, thirdPerson, kind, duration, form, extras, node, flags, removeItem, getView, unknown00, unknown08, unknown1B, unknown50, unknown98, unknown100, unknown2B8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class PlayerCharacter;
struct PlayerLightProcess;
struct PlayerLightManager;
struct PlayerLightSlot;
struct PlayerLightNode;

struct PlayerLightForm
{
    std::uint8_t unknown00[0x1A];
    std::uint8_t kind;
    std::uint8_t unknown1B[0xC5];
    int duration;
};

struct PlayerLightExtra
{
    std::uint8_t unknown00[0x28];
};

struct PlayerLightEntry
{
    PlayerLightForm* form;
    PlayerLightExtra** extras;
};

struct PlayerLightData
{
    PlayerLightNode* node;
};

struct PlayerLightView
{
    std::uint8_t unknown00[0x48];
    PlayerLightNode* node;
    std::uint8_t unknown50[0xA4];
    std::uint8_t flags;
};

struct PlayerLightDispatch
{
    void (*unknown00[86])();
    void (*removeItem)(PlayerCharacter*, unsigned*, PlayerLightForm*, int, int, void*, void*, void*, void*);
    void (*unknown2B8[24])();
    PlayerLightView* (*getView)(PlayerCharacter*, bool);
};

class PlayerCharacter
{
public:
    void UpdateRefLight_1406AD800();

    const PlayerLightDispatch* dispatch;
    std::uint8_t unknown08[0x68];
    PlayerLightExtra extra;
    std::uint8_t unknown98[0x60];
    PlayerLightProcess* process;
    std::uint8_t unknown100[0x8A8];
    PlayerLightView* firstPerson;
    PlayerLightView* thirdPerson;
};

static_assert(offsetof(PlayerLightDispatch, removeItem) == 0x2B0, "removeItem offset");
static_assert(offsetof(PlayerLightDispatch, getView) == 0x378, "getView offset");
static_assert(offsetof(PlayerCharacter, process) == 0xF8, "process offset");
static_assert(offsetof(PlayerCharacter, firstPerson) == 0x9A8, "firstPerson offset");

extern PlayerCharacter* g_playerLightOwner;
extern PlayerLightManager* g_playerLightManager;
extern float g_playerLightDelta;

PlayerLightEntry* PlayerLightEquipped(PlayerLightProcess*, bool);
float PlayerLightRemaining(PlayerLightExtra*);
void PlayerLightSetRemaining(PlayerLightExtra*, float);
PlayerLightSlot* PlayerLightLeftSlot();
PlayerLightSlot* PlayerLightRightSlot();
void PlayerLightUnequip(PlayerLightManager*, PlayerCharacter*, PlayerLightEntry*, PlayerLightSlot*, bool);
PlayerLightData* PlayerLightGetData(PlayerLightExtra*);
void PlayerLightSetNode(PlayerLightData*, PlayerLightNode*);
void PlayerLightUpdate(PlayerLightForm*, PlayerLightData*, PlayerCharacter*, float);
