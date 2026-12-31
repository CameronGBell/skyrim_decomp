// Source exposure: mixed (community headers and sibling bodies via bscore/BSTArray_ce0a20.h and bsscaleform/GFxValue.h; pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9449e0 Function9449e0
// Adapted bodies: none
#include "FreeFunction_9449e0.h"

// Reads an integer selection and trailing integer list from a Scaleform array argument into globals.
void Function9449e0(CallbackParams_9449e0* a_params)
{
    GFxValue elem;
    a_params->args28->GetElement(0u, &elem);
    g_selectedValue_3257dc0 = static_cast<std::int32_t>(elem.number);

    if (g_values_20baeb8.IsLocal() || g_values_20baeb8.pBuffer != nullptr) {
        g_values_20baeb8.Deallocate();
        g_values_20baeb8.iSize = 0u;
    }

    for (std::uint32_t i = 0u;
         i < GetArraySize_cf54a0(a_params->args28->objectInterface, a_params->args28->value) - 1u;
         ++i) {
        a_params->args28->GetElement(i + 1u, &elem);
        const std::int32_t val = static_cast<std::int32_t>(elem.number);
        g_values_20baeb8.AddUnchecked(val);
    }
}
