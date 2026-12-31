// Source exposure: mixed (community declarations, CrashLogger PDB names, sibling-build symbol names and sibling sources through Setting_69bc90.h, GFxValue.h and PlayerCharacter_761490.h, labelled there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form, one value that is filled and stored again for each member, follows ItemCard::SetForm (reconstruction/unmapped/support/ItemCard_948740.cpp)
// SPDX-License-Identifier: CC0-1.0
// 0x966d10 Function966d10
// CI hash: 0x966d10 ?Function966d10@@YAXAEAVGFxValue@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// RoundToWhole, whole, GetUndamagedValue, a_player, value, inventoryWeight, carryWeight, dragonSouls, dragonSoulText: GUESS(low)
#include "FreeFunction_966d10.h"

namespace
{
// Cuts off the fraction and adds one if it is at least a half. From zero upwards this rounds to the nearest whole
// number; a negative value is only cut off towards zero.
inline float RoundToWhole(float a_value)
{
    const std::int32_t whole = static_cast<std::int32_t>(a_value);
    return static_cast<float>(whole + (a_value - static_cast<float>(whole) >= 0.5f ? 1 : 0));
}

// The value an actor has when nothing has been taken off it.
inline float GetUndamagedValue(PlayerCharacter* a_player, ActorValue a_value)
{
    return a_player->GetActorValue(a_value) - a_player->GetActorValueModifier(ACTOR_VALUE_MODIFIER::kDamage, a_value);
}
}

// Writes what a menu shows about the player into a script object: damage and armour, the weight carried, the gold,
// health, magicka and stamina with their full values and colours, the shout points and the dragon souls.
void Function966d10(GFxValue& a_playerInfo)
{
    // presumably has the armour worked out afresh; no single item is named
    g_player3230778->WornArmorChanged(nullptr);

    GFxValue value;
    value.SetNumber(g_player3230778->GetEquippedWeaponsDamage());
    a_playerInfo.SetMember(kDamageMember, value);
    value.SetNumber(g_player3230778->Function6c9f00());
    a_playerInfo.SetMember(kArmorMember, value);
    if (Function9924d0()) {
        value.SetNumber(g_player3230778->GetWarmthRating());
        a_playerInfo.SetMember(kWarmthMember, value);
    }

    float inventoryWeight;
    float carryWeight;
    g_player3230778->Function742970(inventoryWeight, carryWeight);
    inventoryWeight = RoundToWhole(inventoryWeight);
    carryWeight = RoundToWhole(carryWeight);
    value.SetNumber(inventoryWeight);
    a_playerInfo.SetMember(kEncumbranceMember, value);
    value.SetNumber(carryWeight);
    a_playerInfo.SetMember(kMaxEncumbranceMember, value);

    value.SetNumber(g_player3230778->GetGoldAmount());
    a_playerInfo.SetMember(kGoldMember, value);

    value.SetNumber(g_player3230778->GetActorValue(ActorValue::kHealth));
    a_playerInfo.SetMember(kHealthMember, value);
    value.SetNumber(GetUndamagedValue(g_player3230778, ActorValue::kHealth));
    a_playerInfo.SetMember(kMaxHealthMember, value);
    value.SetString(GetActorValueColor992510(ActorValue::kHealth));
    a_playerInfo.SetMember(kHealthColorMember, value);

    value.SetNumber(g_player3230778->GetActorValue(ActorValue::kMagicka));
    a_playerInfo.SetMember(kMagickaMember, value);
    value.SetNumber(GetUndamagedValue(g_player3230778, ActorValue::kMagicka));
    a_playerInfo.SetMember(kMaxMagickaMember, value);
    value.SetString(GetActorValueColor992510(ActorValue::kMagicka));
    a_playerInfo.SetMember(kMagickaColorMember, value);

    value.SetNumber(g_player3230778->GetActorValue(ActorValue::kStamina));
    a_playerInfo.SetMember(kStaminaMember, value);
    value.SetNumber(GetUndamagedValue(g_player3230778, ActorValue::kStamina));
    a_playerInfo.SetMember(kMaxStaminaMember, value);
    value.SetString(GetActorValueColor992510(ActorValue::kStamina));
    a_playerInfo.SetMember(kStaminaColorMember, value);

    value.SetNumber(g_player3230778->GetActorValue(ActorValue::kVoicePoints));
    a_playerInfo.SetMember(kShoutPointsMember, value);
    value.SetNumber(g_player3230778->GetPermanentActorValue(ActorValue::kVoicePoints));
    a_playerInfo.SetMember(kMaxShoutPointsMember, value);

    char               dragonSoulText[260];
    const std::int32_t dragonSouls = static_cast<std::int32_t>(g_player3230778->GetActorValue(ActorValue::kDragonSouls));
    Function118990(dragonSoulText, sizeof(dragonSoulText),
        dragonSouls != 1 ? sMultipleDragonSoulCount.data.s : sSingleDragonSoulCount.data.s, dragonSouls);
    value.SetString(dragonSoulText);
    a_playerInfo.SetMember(kDragonSoulTextMember, value);
}
