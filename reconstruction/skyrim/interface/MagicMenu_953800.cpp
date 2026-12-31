// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources through the included headers; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the argument list follows the merged skyrim/interface/MainMenu_95cf10.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x953800 MagicMenu::Function953800
// Adapted bodies: FxResponseArgs::FxResponseArgs, as in skyrim/interface/MainMenu_95cf10.h
#include "MagicMenu_953800.h"

// Spends a dragon soul on the first known word of the selected shout that is still locked, and tells the movie.
void MagicMenu::Function953800()
{
    ItemList::Item* const item = itemList->GetSelectedItem();
    if (item && item->form && item->form->formType == FormType::Shout) {
        TESShout* const shout = static_cast<TESShout*>(item->form);
        const std::int32_t level = shout->GetShoutLevel();
        for (std::int32_t i = 0; i <= level; ++i) {
            TESWordOfPower* const wordOfPower = shout->variations[i].word;
            if (wordOfPower->GetKnown() && !wordOfPower->IsUnlocked()) {
                if (i == shout->Function387e20()) {
                    PlaySound(g_learnAllSound197a878);
                    Function73e720();
                } else {
                    PlaySound(g_learnOneSound197a888);
                }
                wordOfPower->Function1e6190(true);
                g_player3230778->RestoreActorValue(ACTOR_VALUE_MODIFIER::kPermanent, ActorValue::kDragonSouls, -1.0f);
                FxResponseArgs<0> args;
                FxDelegate::Invoke(uiMovie, g_soulSpentName197a8a0, args);
                Function73e690(i == 0);
                itemList->Update_Impl(g_player3230778);
                break;
            }
        }
    }
}
