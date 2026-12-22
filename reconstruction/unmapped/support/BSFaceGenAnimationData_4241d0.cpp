// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x4241d0 BSFaceGenAnimationData::Reset
// Adapted bodies: none.
#include "BSFaceGenAnimationData_4241d0.h"

// Reset selected animation channels immediately when the transition has no duration.
void BSFaceGenAnimationData::Reset(float duration, bool resetExpressions, bool resetModifiers,
                                   bool resetCustom, bool blink)
{
    lock.acquire(0);
    prepareReset(duration, resetExpressions, resetModifiers, resetCustom, blink);
    applyReset(duration, resetExpressions, resetModifiers, resetCustom);

    if (duration == 0.0f) {
        if (resetExpressions) {
            expressions.table->clear(&expressions, true);
        }

        if (resetModifiers) {
            modifiers.table->clear(&modifiers, true);
            if (blink) {
                modifiers.setWeight(0, 1.0f);
                modifiers.setWeight(1, 1.0f);
                blinkState = 5;
            }
            phonemes.table->clear(&phonemes, true);
        }

        if (resetCustom) {
            custom.table->clear(&custom, true);
        }
    }
    lock.release();
}
