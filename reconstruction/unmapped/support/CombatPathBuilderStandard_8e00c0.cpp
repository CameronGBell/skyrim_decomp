// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x8e00c0 CombatPathBuilderStandard::ctor
// CI hash: 0x8e00c0 ??0CombatPathBuilderStandard@@QEAA@XZ
// Adapted bodies: none.
#include "CombatPathBuilderStandard_8e00c0.h"

// Initialize both path slots from the shared source and copy its updated path.
CombatPathBuilderStandard::CombatPathBuilderStandard()
    : x(CombatPathBuilderStandardX),
      y(CombatPathBuilderStandardY),
      z(CombatPathBuilderStandardZ),
      distance(-1.0f)
{
    slots[0].setSource(source);
    slots[1].setSource(source);

    auto& query = CombatPathBuilderStandardService->query;
    auto current = source;
    CombatPathBuilderStandardValue value(query.table->measure(&query, &current->path));
    CombatPathBuilderStandardSet(&source->path, value);
    CombatPathBuilderStandardCopy(&path, &source->path);
}
