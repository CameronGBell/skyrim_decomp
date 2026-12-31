// Source exposure: mixed (names and declarations from the sibling decompilation; main's headers; the pinned image listing; through bscore/Unlockce43d0.h: labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation, with the places and constants of the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140690000_5_f2.cpp:7
// 0x43f1a0 Function43f1a0
// CI hash: 0x43f1a0 ?Function43f1a0@@YAXPEAUU5B50Updater_43f1a0@@PEAUUpdateSource_43f1a0@@_N@Z
// Labels: in the header of this unit.
// Adapted bodies: Function43f1a0, from src/f4staging/f4blk_140690000_5_f2.cpp (0x140695b50) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_43f1a0.h"

#include "../../bscore/Unlockce43d0.h"

// Milliseconds a frame may take, guess: a little more than a thirtieth of a second.
constexpr float kFrameMilliseconds = 35.0f;

// Runs one update within the time the frame leaves for it and notes how long it took.
void Function43f1a0(U5B50Updater_43f1a0* updater, UpdateSource_43f1a0* source, bool skip)
{
    if (skip || !updater->enabled || !updater->active) {
        return;
    }
    const float frameTime = g_secondsSinceLastFrame3275608;
    float budget = kFrameMilliseconds - (frameTime * 1000.0f - updater->lastUpdateTime);
    if (budget < 0.0f) {
        budget = 0.0f;
    }
    if (budget > g_budgetLimit20b0a68) {
        budget = g_budgetLimit20b0a68;
    }
    if (g_unk_323042c) {
        budget = 0.0f;
    }
    g_updateStart31e7718 = Unlockce43d0::Functionce43d0();
    g_updateBudget31e7720 = static_cast<std::int64_t>(budget * g_tickScale20ccad4);
    if (source && source->unk18) {
        Function43f2b0(updater, source);
    }
    Function43f640(updater, frameTime);
    if (updater->pending) {
        updater->pendingCount = 0;
    }
    updater->lastUpdateTime = static_cast<float>(Unlockce43d0::Functionce43d0() - g_updateStart31e7718) * g_millisecondsPerTick20ccad8;
}
