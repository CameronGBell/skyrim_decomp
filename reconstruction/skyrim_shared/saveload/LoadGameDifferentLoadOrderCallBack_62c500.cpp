// Source exposure: mixed (the pinned image listing; through the headers, the executable's run-time type information, community declarations and the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x62c500 LoadGameDifferentLoadOrderCallBack::Run
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// CI hash: 0x62c500 ?Run@LoadGameDifferentLoadOrderCallBack@@UEAAXW4Message@IMessageBoxCallback@@@Z
// Adapted bodies: none
#include "LoadGameDifferentLoadOrderCallBack_62c500.h"

namespace
{
    constexpr std::uint32_t kLoadState = 4;  // guess: what the main loop does next
}

// guess: loads the save. On a yes the game first takes the names of the save as its own and resets itself; when the manager's
// flag is set, it only forgets the names and resets.
void LoadGameDifferentLoadOrderCallBack::Run(Message a_msg)
{
    if (a_msg == Message::kUnk1) {
        if (g_saveLoadManager3223e60->unk2F0) {
            g_state3223e68 = kLoadState;
            g_loadOrderNames322ffc0.unk18.Clear(true);
            g_loadOrderNames322ffc0.unk00.Clear(true);
            g_loadOrderNames322ffc0.unk30.Clear(true);
            g_main3230530->resetGame = true;
            return;
        }
        g_object21a36f8->Functiona69f30(g_saveLoadManager3223e60->unk2C0);
        Main* const main = g_main3230530;
        main->resetGame = true;
        main->fullReset = true;
        g_saveLoadManager3223e60->unk2B0 = true;
        BSTSmartPointer<Request> request(new Request_62b950(payload, id, true, true));
        g_saveLoadManager3223e60->Function6259e0(request);
    } else {
        g_saveLoadManager3223e60->unk2B0 = true;
        BSTSmartPointer<Request> request(new Request_62b950(payload, id, true, true));
        g_saveLoadManager3223e60->Function6259e0(request);
    }
}
