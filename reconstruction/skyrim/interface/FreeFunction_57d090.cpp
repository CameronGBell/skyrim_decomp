// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x57d090 Function57d090
// CI hash: 0x57d090 ?Function57d090@@YAXI_KI@Z
#include "FreeFunction_57d090.h"

// Takes the answer to one request. On success it marks the entry of the request and, once every entry is marked, goes on with
// the sign-in; otherwise it hands the error on.
void Function57d090(std::uint32_t a_result, std::uint64_t a_requestId, std::uint32_t a_id)
{
    if (a_result == 0) {
        bool all = true;
        for (std::uint32_t i = 0; i < g_array3204da0.QSize(); ++i) {
            if (a_id == g_array3204da0[i].id) {
                g_array3204db8[i] = true;
                break;
            }
        }
        for (std::uint32_t i = 0; i < g_array3204db8.QSize() && all; ++i) {
            all = g_array3204db8[i];
        }
        if (all) {
            const char*   ticket;
            std::uint64_t byteCount;
            BSWin32SystemUtility::GetProcessUtility()->Slot03(&ticket, &byteCount);
            if (ticket && *ticket) {
                if (g_flag3204d0c) {
                    Function57c360(g_string3204d60.QString(), g_string3204d70.QString());
                } else {
                    Function60f560(Function57c510, nullptr);
                }
            } else {
                if (g_callback3204dd0) {
                    g_callback3204dd0(0);
                }
                g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->unk1A0, UI_MESSAGE_TYPE::kHide, nullptr);
            }
        }
    } else if (Owner992430::Function992430(a_result)) {
        Function57c1b0(a_result);
    } else {
        LoginMenu::Function57bcb0(a_result);
    }
}
