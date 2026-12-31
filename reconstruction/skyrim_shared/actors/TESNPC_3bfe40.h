// Source exposure: mixed (community declarations; CrashLogger PDB names; solved units of this project; sibling sources through the included array header; the pinned image listing).
// Code origin: drafted from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESNPC, Color: skyrim_shared/actors/TESNPC_3bbf50.h; BSTArray: bscore/BSTArray_3ac6e0.h
// NiColor, NiColor::red, NiColor::green, NiColor::blue, a_red, a_green, a_blue, PlayerCharacter::unk00, TESTexture, TintMask, Type, kSkinTone, texture, color, alpha, type: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// TintMaskLists, tintMasks, overlayTintMasks, tintLists, Function73f650: GUESS(low); as in the merged skyrim/interface/RaceSexMenu_96d6d0.h
// Function3c9d00: GUESS(low); the merged unit unmapped/support/FreeFunction_3c9d00
// g_player3230778, kPlayerFormID, kByteToUnit, kNeutral, ToColorByte, SetFromBytes, GetRed, GetGreen, GetBlue, a_color, a_value, a_source, a_target: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESNPC_3bbf50.h"

class TESTexture;

// A colour in floats, one is full strength.
class NiColor
{
public:
    static constexpr float kByteToUnit = 1.0f / 255.0f;

    // Takes over a colour that is given in bytes.
    void SetFromBytes(std::uint8_t a_red, std::uint8_t a_green, std::uint8_t a_blue)
    {
        red = a_red * kByteToUnit;
        green = a_green * kByteToUnit;
        blue = a_blue * kByteToUnit;
    }

    float red;    // 00
    float green;  // 04
    float blue;   // 08
};
static_assert(sizeof(NiColor) == 0xC, "NiColor size");

// One tint of a face.
class TintMask
{
public:
    enum Type : std::uint32_t
    {
        kSkinTone = 6
    };

    TESTexture*   texture;  // 00
    std::uint32_t color;    // 08
    float         alpha;    // 0C
    Type          type;     // 10
};
static_assert(sizeof(TintMask) == 0x18, "TintMask size");

// The tint masks of the player.
struct TintMaskLists
{
    // The masks that count: the overlay's when there are any, else the own ones.
    BSTArray<TintMask*>* Function73f650();  // callee at 0x73f650

    BSTArray<TintMask*>  tintMasks;         // 00
    BSTArray<TintMask*>* overlayTintMasks;  // 18
};
static_assert(sizeof(TintMaskLists) == 0x20, "TintMaskLists size");

// The player. Partial view: its bases are counted in the gap.
class PlayerCharacter
{
public:
    static constexpr std::uint32_t kPlayerFormID = 7;  // of the player's base character

    std::uint8_t  unk00[0xB20];  // 000
    TintMaskLists tintLists;     // B20
};
static_assert(offsetof(PlayerCharacter, tintLists) == 0xB20, "tintLists offset");

extern PlayerCharacter* g_player3230778;  // rva: 0x3230778

// Copies an array of tint masks over another one.
bool Function3c9d00(const BSTArray<TintMask*>& a_source, BSTArray<TintMask*>& a_target);  // callee at 0x3c9d00

// Turns a part of a colour into a byte.
inline std::uint8_t ToColorByte(float a_value)
{
    std::int32_t value = static_cast<std::int32_t>(a_value * 255.0f);
    value = value < 0 ? 0 : value;
    return value > 0xFF ? 0xFF : value;
}
