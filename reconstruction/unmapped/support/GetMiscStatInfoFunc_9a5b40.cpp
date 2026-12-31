// Source exposure: mixed (the pinned image listing and community declarations through project headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9a5b40 GetMiscStatInfoFunc::Visit
// CI hash: 0x9a5b40 ?Visit@GetMiscStatInfoFunc@@UEAAIPEBDAEBQEBDHH_N@Z
// Adapted bodies: none.
#include "GetMiscStatInfoFunc_9a5b40.h"

// Appends a display row for each eligible statistic.
unsigned GetMiscStatInfoFunc::Visit(const char* name, const char* const& label, int kind, int total, bool visible)
{
    if (kind != 6 && (visible || total)) {
        output->args.Append(GFxValue(label));
        if (!WriteSpecialValue(name)) {
            output->args.Append(GFxValue(static_cast<double>(total)));
        }
        output->args.Append(GFxValue(static_cast<double>(kind)));
        output->args.Append(GFxValue(visible));
    }
    return 1;
}
