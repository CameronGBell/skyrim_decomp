// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xce7ac0 Functionce7ac0::Functionce7ac0
// CI hash: 0xce7ac0 ??0Functionce7ac0@@QEAA@AEBU0@@Z
// Adapted bodies: none.
#include "FreeFunction_ce7ac0.h"

// Copy the identifier and assign an empty string when the source has no text.
Functionce7ac0::Functionce7ac0(const Functionce7ac0& source)
    : id(source.id)
{
    SetText_ce7ac0(&text, source.text.data ? source.text.data : g_empty_ce7ac0, 0);
}
