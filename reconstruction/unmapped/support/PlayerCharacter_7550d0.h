// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PlayerCharacter, PlayerCharacter::sub_1406ADAF0: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerOffsetVec, PlayerPosNode, PlayerNodeOwner, PlayerExtraTarget, PlayerNodeSlot, ApplyPlayerOffset, GetPlayerExtraNode, x, y, z, posA0, node48, node00, items1A8, owner9A8, unk00, unk1C8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct PlayerOffsetVec
{
    PlayerOffsetVec() = default;

    PlayerOffsetVec(float a_x, float a_y, float a_z)
        : x(a_x), y(a_y), z(a_z)
    {
    }

    PlayerOffsetVec(const PlayerOffsetVec& a_rhs)
        : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z)
    {
    }

    PlayerOffsetVec& operator=(const PlayerOffsetVec& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    PlayerOffsetVec operator-(const PlayerOffsetVec& a_rhs) const
    {
        return PlayerOffsetVec(x - a_rhs.x, y - a_rhs.y, z - a_rhs.z);
    }

    float x;
    float y;
    float z;
};

struct PlayerPosNode
{
    std::uint8_t unk00[0xA0];
    PlayerOffsetVec posA0;
};
static_assert(offsetof(PlayerPosNode, posA0) == 0xA0, "PlayerPosNode::posA0 offset");

struct PlayerNodeOwner
{
    std::uint8_t unk00[0x48];
    PlayerPosNode* node48;
};
static_assert(offsetof(PlayerNodeOwner, node48) == 0x48, "PlayerNodeOwner::node48 offset");

struct PlayerExtraTarget;

struct PlayerNodeSlot
{
    PlayerPosNode* node00;
};

class PlayerCharacter;
void ApplyPlayerOffset(PlayerExtraTarget* a_target, const PlayerOffsetVec* a_offset);
PlayerNodeSlot* GetPlayerExtraNode(PlayerCharacter* a_player);

class PlayerCharacter
{
public:
    void sub_1406ADAF0(const PlayerOffsetVec* a_offset);  // compared: 0x7550d0

    std::uint8_t unk00[0x1A8];
    PlayerExtraTarget* items1A8[4];
    std::uint8_t unk1C8[0x7E0];
    PlayerNodeOwner* owner9A8;
};
static_assert(offsetof(PlayerCharacter, items1A8) == 0x1A8, "PlayerCharacter::items1A8 offset");
static_assert(offsetof(PlayerCharacter, owner9A8) == 0x9A8, "PlayerCharacter::owner9A8 offset");
