// Source exposure: mixed (community names and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PlayerCharacter: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerCharacter::sub_140635040, ExtraListNode_6d9d50, FormItem_6d9d50, InventoryEntry_6d9d50, ActorValueOwner_6d9d50, FindEffectIndex_6d9d50, gScale_6d9d50: GUESS(low)
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

struct ExtraListNode_6d9d50
{
    void* data00;  // 00
};

class FormItem_6d9d50
{
public:
    void* GetEnchantment(void* a_extraList);
    std::uint16_t GetCharge(void* a_extraList);
};

struct InventoryEntry_6d9d50
{
    FormItem_6d9d50* object00;          // 00
    ExtraListNode_6d9d50* extraList08;  // 08
};
static_assert(offsetof(InventoryEntry_6d9d50, extraList08) == 0x08, "InventoryEntry_6d9d50::extraList08 offset");

class __declspec(novtable) ActorValueOwner_6d9d50
{
public:
    virtual void Slot00();
    virtual float GetActorValue(std::int32_t a_avIndex);
};

std::int32_t FindEffectIndex_6d9d50(void* a_enchantment, std::int32_t a_arg);

extern const float gScale_6d9d50;

class PlayerCharacter
{
public:
    float sub_140635040(const InventoryEntry_6d9d50* a_entry, std::int32_t a_arg);  // compared: 0x6d9d50

    std::uint8_t unk00[0xB8];          // 00
    ActorValueOwner_6d9d50 avOwnerB8;  // B8
};
static_assert(offsetof(PlayerCharacter, avOwnerB8) == 0xB8, "PlayerCharacter::avOwnerB8 offset");
