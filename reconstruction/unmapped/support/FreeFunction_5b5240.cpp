// Source exposure: mixed (community declarations through bscore/MemoryManager.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; allocator accessor from bscore/MemoryManager.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5b5240 Function5b5240
// Adapted bodies: none
#include "FreeFunction_5b5240.h"

// Releases the menu script values, disables text input, and either queues a message box or resets the content menu.
void Function5b5240()
{
    if (g_active_3211378 == 0) {
        return;
    }

    g_valA_32111b0.SetUndefined();
    g_valB_32111c8.SetUndefined();
    g_valC_32111e0.SetUndefined();

    g_uiMgr_31a5690->AllowTextInput(false);
    g_cachedVal_3211190 = g_defaultVal_20b4268;

    if (g_showMsg_321131e) {
        MessageBoxData_5b5240* const data = new MessageBoxData_5b5240();
        data->bodyText = g_bodyText_20ae810;
        data->buttons.Add(g_buttonText_20abc78);
        data->unk38 = 0x19;
        data->callback = new MessageCallback_5b5240();
        data->unk48 = 0x0A;
        QueueMessageBox_962a90(data);
    } else {
        g_contentMenu_3211220.Reset_56fee0();
    }
    g_contentMenu_3211220.SetMode_570270(4);
}
