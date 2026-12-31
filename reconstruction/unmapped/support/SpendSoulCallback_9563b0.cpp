// Source exposure: mixed (the pinned image listing and CrashLogger names, RTTI and community declarations via FreeFunction_991670.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9563b0 SpendSoulCallback::Run
// CI hash: 0x9563b0 ?Run@SpendSoulCallback@@UEAAXE@Z
// Adapted bodies: none
#include "SpendSoulCallback_9563b0.h"

// Spend one soul on the first known word of the selected shout that is still locked.
void SpendSoulCallback::Run(unsigned char a_choice)
{
    constexpr unsigned kShout = 0x77;
    constexpr unsigned kDragonSouls = 133;
    if (!g_manager9563b0->IsOpen(g_names9563b0->magic) || a_choice) {
        return;
    }
    auto* owner = menu;
    auto* entry = owner->list->Selected();
    if (!entry || !entry->form || entry->form->type != kShout) {
        return;
    }
    auto* shout = entry->form;
    int last = shout->LastLevel();
    for (int index = 0; index <= last; ++index) {
        auto* word = shout->words[index].word;
        if (word->GetKnown() && !word->IsUnlocked()) {
            if (index == shout->UnlockedCount()) {
                Play9563b0(g_first9563b0);
                Notify9563b0();
            } else {
                Play9563b0(g_other9563b0);
            }
            word->SetUnlocked(true);
            g_player9563b0->values.Modify(0, kDragonSouls, -1.0f);
            FxResponseArgs<0> args;
            FxDelegate::Invoke(owner->view, g_method9563b0, args);
            Refresh9563b0(index == 0);
            owner->list->Update(g_player9563b0);
            break;
        }
    }
}
