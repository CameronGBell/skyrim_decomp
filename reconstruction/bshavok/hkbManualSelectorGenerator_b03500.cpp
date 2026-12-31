// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through TimerCommand_b03500.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb03500 hkbManualSelectorGenerator::Update
// CI hash: 0xb03500 ?Update@hkbManualSelectorGenerator@@QEAAXAEBVhkbContext@@@Z
// Adapted bodies: none
#include "hkbManualSelectorGenerator_b03500.h"

// The graph is told when another generator is chosen.
void hkbManualSelectorGenerator::Update(const hkbContext& a_context)
{
    const std::int32_t oldIndex = currentGeneratorIndex;
    currentGeneratorIndex = GetSelectedIndex();
    AddTimerCommand(g_updateTimerName);
    if (oldIndex != currentGeneratorIndex && generators._data[oldIndex] != generators._data[currentGeneratorIndex]) {
        a_context.character->behavior->RequestUpdate(true);
    }
    AddTimerCommand(g_timerEnd);
}
