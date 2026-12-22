// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x392950 BGSLocAlias::InitItem
// CI hash: 0x392950 ?InitItem@BGSLocAlias@@QEAAXPEAX@Z
// Adapted bodies: none.
#include "BGSLocAlias_392950.h"

#include <intrin.h>

// Initialize conditions and resolve the location and both linked forms in the owner's file.
void BGSLocAlias::InitItem(void* owner)
{
// Track concurrent initialization across aliases.
    _InterlockedIncrement(&BGSLocAliasDepth);
    long depth = BGSLocAliasDepth;
    BGSLocAliasDepth = depth < 0 ? 0 : depth;

    BGSLocAliasInitConditions(conditions, owner);
    unsigned id = location.id;
    if (id && owner) {
        BGSLocAliasAdjustID(id, BGSLocAliasFileFor(owner, -1));
        location.form = BGSLocAliasCast(BGSLocAliasLookup(id), 0, BGSLocAliasFormType,
                                       BGSLocAliasLocationType, 0);
    }

    id = firstLink.id;
    if (id && owner) {
        BGSLocAliasAdjustID(id, BGSLocAliasFileFor(owner, -1));
        firstLink.form = BGSLocAliasCast(BGSLocAliasLookup(id), 0, BGSLocAliasFormType,
                                        BGSLocAliasFirstLinkType, 0);
    }

    id = secondLink.id;
    if (id && owner) {
        BGSLocAliasAdjustID(id, BGSLocAliasFileFor(owner, -1));
        secondLink.form = BGSLocAliasCast(BGSLocAliasLookup(id), 0, BGSLocAliasFormType,
                                         BGSLocAliasSecondLinkType, 0);
    }

// Release this alias's initialization count.
    _InterlockedDecrement(&BGSLocAliasDepth);
    depth = BGSLocAliasDepth;
    BGSLocAliasDepth = depth < 0 ? 0 : depth;
}
