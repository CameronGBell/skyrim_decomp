// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing; the sources of the included headers, named there).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x944590 InventoryMenu::Function944590
// CI hash: 0x944590 ?Function944590@InventoryMenu@@SAXAEBVFxDelegateArgs@@@Z
// Adapted bodies: GetDefaultObjects and GetReusableSoulGemKeyword follow GetWorldMapWeather of the merged skyrim_shared/sky/Sky_418880.h.
#include "InventoryMenu_944590.h"

#include <algorithm>

// Keeps a value between two limits.
inline float Clamp(float a_value, float a_low, float a_high)
{
    if (a_value > a_high) {
        return a_high;
    }
    return a_value < a_low ? a_low : a_value;
}

// The table of default objects, built at the first use.
inline const BGSDefaultObjectManager& GetDefaultObjects()
{
    static BGSDefaultObjectManager defaults;  // data at 0x219d180
    return defaults;
}

// The keyword of soul gems that stay after use, or null while there is none.
inline const BGSKeyword* GetReusableSoulGemKeyword()
{
    constexpr std::uint32_t kReusableSoulGemKeyword = 217;

    const BGSDefaultObjectManager& defaults = GetDefaultObjects();
    return static_cast<const BGSKeyword*>(defaults.objectInit[kReusableSoulGemKeyword] ? defaults.objects[kReusableSoulGemKeyword] : nullptr);
}

// Charges the selected item with the soul gem that was picked: the first argument is its place among the filled soul
// gems of the list.
void InventoryMenu::Function944590(const FxDelegateArgs& a_params)
{
    InventoryMenu* const menu = static_cast<InventoryMenu*>(a_params.GetHandler());
    if (menu && menu->itemList && menu->itemList->Function905370()) {
        BSScrapArray<InventoryEntryData*> soulGems;
        menu->itemList->Function946260(SoulGemCollector944590{ &soulGems });

        const GFxValue& choice = a_params[0];
        if ((choice._type & GFxValue::kTypeMask) == GFxValue::kNumber && choice._value.number < soulGems.size()) {
            InventoryEntryData* const gem = soulGems[static_cast<std::uint32_t>(choice._value.number)];
            InventoryEntryData* const item = menu->itemList->Function905370();
            float                     charge = static_cast<float>(gem->GetSoulValue());
            HandleEntryPoint(ENTRY_POINT::kModSoulGemRecharge, PlayerCharacter::GetSingleton(), item->object, &charge);
            if (charge > 0.0f) {
                PlayerCharacter::GetSingleton()->UseSkill(ActorValue::kEnchanting, Function421830(charge), nullptr, 0);

                const float maxCharge = item->GetItemMaxCharge();
                const float oldCharge = std::max(0.0f, Function946fe0(item, false) * maxCharge * 0.01f);
                const float newCharge = Clamp(oldCharge + charge, 0.0f, maxCharge);
                item->Function229a20(newCharge, PlayerCharacter::GetSingleton()->GetInventoryChanges(), item->GetFirstExtraList());

                ExtraDataList* const extraList = item->GetFirstExtraList();
                if (extraList && extraList->IsWorn(true, false)) {
                    PlayerCharacter::GetSingleton()->UpdateWeaponAbility(item->GetObject(), extraList, extraList->IsWorn(false, true));
                }

                // A reusable gem is only emptied.
                TESSoulGem* const soulGem = static_cast<TESSoulGem*>(gem->object);
                if (!soulGem->HasKeyword(GetReusableSoulGemKeyword())) {
                    PlayerCharacter::GetSingleton()->RemoveItem(soulGem, 1, ITEM_REMOVE_REASON::kRemove, gem->GetFirstExtraList(), nullptr, nullptr, nullptr);
                } else {
                    gem->GetFirstExtraList()->SetSoul(SOUL_LEVEL::kNone);
                }

                GetEventSource946b30()->SendEvent(Event_9468f0());
                PlaySound(g_updateSoundName1978310);
                menu->itemList->Update_Impl(PlayerCharacter::GetSingleton());
            }
        }
    }
}
