// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x5baa30 ActiveEffect::Constructor
// CI hash: 0x5baa30 ??0ActiveEffect@@QEAA@PEAUActiveEffectCaster@@PEAUActiveEffectSource@@PEAUActiveEffectItem@@@Z
// Adapted bodies: none.
#include "ActiveEffect_5baa30.h"

#include <cmath>

// Check whether the effect carries any conditions.
static inline bool ActiveEffectHasEntries(void* const* first)
{
    return first && *first;
}

// Initialize effect timing and caster state, then register eligible temporary sources.
ActiveEffect::ActiveEffect(ActiveEffectCaster* caster, ActiveEffectSource* origin, ActiveEffectItem* effect) :
    source(origin), item(effect)
{
    controller.owner = this;
    magnitude = ActiveEffectGetMagnitude(effect);
    const float time = effect->base->ActiveEffectTime();
    duration = static_cast<float>(ActiveEffectGetDuration(effect)) + time;
    if (caster && !(caster->count & 0x3FF)) {
        casterHandle = ActiveEffectNullHandle;
    } else {
// NOTE: The handle builder is expected to fill the output for any caster.
        unsigned result;
        ActiveEffectMakeHandle(result, caster);
        casterHandle = result;
    }

    if (ActiveEffectHasEntries(&effect->conditions)) {
        flags |= 0x80;
    } else {
        flags &= ~0x80u;
    }
    if (!item->base->ActiveEffectTest(2) && fabsf(item->base->ActiveEffectTime()) > ActiveEffectThreshold) {
        flags &= ~0x200u;
    } else {
        flags |= 0x200;
    }

    if (source && source->type == 46 && ActiveEffectIsTemporary(source) &&
        (!ActiveEffectSave || !ActiveEffectSave->ActiveEffectTest(2))) {
        ActiveEffectRegister(ActiveEffectRegistry, source);
    }
}
