// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5bc8a0 ActiveEffect::Func12_14053F5F0
// Adapted bodies: none.
#include "ActiveEffect_5bc8a0.h"

#include <string.h>

// Compare the two formatted effect keys without regard to case.
int ActiveEffect::Func12_14053F5F0(const ActiveEffect* other) const
{
    char left[256];
    char right[256];
    const auto* leftEntry = this->entry;
    const auto* leftDef = leftEntry->definition;
    ActiveEffectFormat(left, 256, g_activeEffectFormat, 'A', leftEntry->GetName().Data(),
        leftDef->HidesMagnitude() ? 1000.0f : this->GetMagnitude(),
        leftDef->HidesDuration() ? 1000.0f : this->duration);

    const auto* rightEntry = other->entry;
    const auto* rightDef = rightEntry->definition;
    ActiveEffectFormat(right, 256, g_activeEffectFormat, 'A', rightEntry->GetName().Data(),
        rightDef->HidesMagnitude() ? 1000.0f : other->GetMagnitude(),
        rightDef->HidesDuration() ? 1000.0f : other->duration);

    return _stricmp(left, right);
}
