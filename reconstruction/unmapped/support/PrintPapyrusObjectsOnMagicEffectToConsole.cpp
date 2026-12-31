// Source exposure: mixed (pinned image listing and run-time names, community declarations, CrashLogger names, sibling sources and symbols through merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3825e0 PrintPapyrusObjectsOnMagicEffectToConsole::Visit
// CI hash: 0x3825e0 ?Visit@PrintPapyrusObjectsOnMagicEffectToConsole@@UEAAHPEAUEffect_3825e0@@@Z
// Adapted bodies: Format in the header follows merged unmapped/support/BSStringT_1c9390.h (project reconstruction, CC0-1.0).
#include "PrintPapyrusObjectsOnMagicEffectToConsole.h"

// Report an effect and any script objects currently attached to its handle.
int PrintPapyrusObjectsOnMagicEffectToConsole::Visit(Effect_3825e0* effect)
{
    if (effect && effect->identifier) {
        Line_3825e0 line;
        line.Format(formatEffect, effect->identifier);
        logOutput->Function90f1b0(line.QString());
        const auto handle = manager->GetObjectHandlePolicy()->GetHandleForObject(SkyrimScript::kActiveEffectType, effect);
        float value = 0.0f;
        if (stats->GetRealTimeUpdateInterval(handle, value)) {
            logOutput->Function90f1b0(formatFirst, value);
        }
        if (stats->GetGameTimeUpdateInterval(handle, value)) {
            logOutput->Function90f1b0(formatSecond, value);
        }
        ScriptList_3825e0 visitor(manager);
        manager->ForEachBoundObject(handle, visitor);
        if (!visitor.found) {
            logOutput->Function90f1b0(noneFound);
        }
    }
    return 1;
}
