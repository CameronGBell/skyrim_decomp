// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x7ade90 PlayerControls::ProcessEvent_MenuOpenCloseEvent
// Adapted bodies: none.
#include "PlayerControls_7ade90.h"

// Updates control map context, sprint state, and synthetic button dispatch when the console menu opens or closes.
std::uint32_t PlayerControls::ProcessEvent_MenuOpenCloseEvent(PcMenuOpenCloseEvent* a_event)
{
    if (a_event->menuName00 == g_pcInterfaceStrings->consoleName98) {
        if (a_event->opening08) {
            g_pcControlMap->PushContext();
            flag1D0 = !g_pcInputDeviceMgr->IsGamepadEnabled();
            if (g_pcPlayer->HasSyncSprint()) {
                g_pcMenuControls->NotifySprint(0x42u, 2u);
            }
            g_pcControlMap->ClearFlags(0x800u, 0u, 0u);
            flag40 = false;

            PcButtonEvent btn;
            btn.userEvent18.Copy(&g_pcUserEvents->sprint58);
            handler1B0->ProcessButton(&btn, &data1C);
        } else {
            flag1D0 = false;
            g_pcControlMap->PopContext();
        }
    }

    return 0u;
}
