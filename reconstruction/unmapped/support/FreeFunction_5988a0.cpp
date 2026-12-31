// Source exposure: mixed (the pinned image listing; community headers, sibling symbol-file names and sibling game-code names through FreeFunction_598020.h).
// Code origin: original reconstruction from the pinned image listing; it follows the merged 0x598020, which does the same with other globals.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x5988a0 Function5988a0
// CI hash: 0x5988a0 ?Function5988a0@@YAXUInfo_5988a0@@PEAX@Z
// Adapted bodies: the part before the lookup, from Function598020 of the merged FreeFunction_598020.cpp (MIT)
// steps, share, arguments, percent: GUESS(low)
#include "FreeFunction_5988a0.h"

// The event gets the progress in percent and the second text.
void Function5988a0(Info_5988a0 a_info, void* a_callback)
{
    g_lastPercent3210fbc = 0;
    // literal: OBSERVED; empty string
    g_text3210f50.Set("");
    g_unk3210f60.unk00 = a_info.unk00;
    g_unk3210f60.unk04 = a_info.unk04;
    // literal: OBSERVED; empty string
    g_unk3210f60.str08.Set(a_info.str08.pString ? a_info.str08.pString : "");
    // literal: OBSERVED; empty string
    g_unk3210f60.str18.Set(a_info.str18.pString ? a_info.str18.pString : "");
    g_callback20b43c0 = a_callback;
    Handler_598020* const handler = a_info.GetHandler();
    if (handler) {
        handler->Slot03(&g_text3210f50);
    }
    Function598760(0x16u, -1);

    if (Function5f3e70(g_table32049c0, g_callback20b43c0) == kState101) {
        const std::uint32_t steps = ++g_steps3210fc0;
        if (steps > 2) {
            const float share = static_cast<float>(steps - 1) / static_cast<float>(g_stepCount3210fc8);
            std::vector<const char*> arguments;
            EventArgument5988a0      percent;
            percent.number = static_cast<std::uint32_t>(share * kPercent);
            // NOTE: original hands over every argument as a text; for the number only the lower half of the word is set
            arguments.push_back(percent.text);
            // literal: OBSERVED; empty string
            arguments.push_back(g_unk3210f60.str18.pString ? g_unk3210f60.str18.pString : "");
            SendEvent_598760(kProgressEvent, arguments, false);
        }
    }
}
