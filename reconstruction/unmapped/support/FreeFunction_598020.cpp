// Source exposure: mixed (the pinned image listing; community headers and sibling symbol-file names through bscore/MemoryManager.h; sibling game-code names through bscore/BSStringT_10d660.h).
// Code origin: original reconstruction from the pinned image listing; BSStringT::Set adapted from unmapped/support/FreeFunction_5985d0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x598020 Function598020
// Adapted bodies: BSStringT::Set, Min_598020, ClampLength_598020 and FreeBlock_598020 from unmapped/support/FreeFunction_5985d0.h (MIT), in the header.
#include "FreeFunction_598020.h"

// Resets global notification state from a_info, invokes any handler for the name string, and dispatches event 22.
void Function598020(Info_598020* a_info, void* a_callback)
{
    g_counter_598020 = 0;
    // literal: OBSERVED; empty string
    g_name_598020.Set("");
    g_unk10_598020 = a_info->unk00;
    g_unk14_598020 = a_info->unk04;
    // literal: OBSERVED; empty string
    g_str18_598020.Set(a_info->str08.pString ? a_info->str08.pString : "");
    // literal: OBSERVED; empty string
    g_str28_598020.Set(a_info->str18.pString ? a_info->str18.pString : "");
    g_callback_598020 = a_callback;
    Handler_598020* const handler = a_info->GetHandler();
    if (handler) {
        handler->Slot03(&g_name_598020);
    }
    Dispatch_597ee0(0x16u, -1);
}
